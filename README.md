This is my attempt to create a self detecting and self code page switching system.

The idea:
It uses UTF-8 encoding to detect the words that are to be standout. 
Since some UTF-8 encoding code on a code page just points to a rare symbol meanwhile for a specific code page it points to a legit frequently used character, I believe using statistic or trying to deduce the text culture can tell what possible language it is based on the encoding hex.
With that knowledge, hook or pipe the standout or whatever function that is going to run display said text and change the code page.

Unable to continue due to pipe not working for my environment. 
