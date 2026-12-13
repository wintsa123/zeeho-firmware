// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_000119b8
// 地址：0x119b8
// 组件：logcat
// 反编译器：Ghidra 12.2

void FUN_000119b8(char *param_1)

{
  fprintf(stderr,"Usage: %s [options] [filterspecs]\n",param_1);
  fputs("options include:\n  -s              Set default filter to silent.\n                  Like specifying filterspec \'*:s\'\n  -f <filename>   Log to file. Default to stdout\n  -r [<kbytes>]   Rotate log every kbytes. (16 if unspecified). Requires -f\n  -n <count>      Sets max number of rotated logs to <count>, default 4\n  -v <format>     Sets the log print format, where <format> is one of:\n\n                  brief process tag thread raw time threadtime long\n\n  -c              clear (flush) the entire log and exit\n  -d              dump the log and then exit (don\'t block)\n  -t <count>      print only the most recent <count> lines (implies -d)\n  -g              get the size of the log\'s ring buffer and exit\n  -b <buffer>     Request alternate ring buffer, \'main\', \'system\', \'radio\'\n                  or \'events\'. Multiple -b parameters are allowed and the\n                  results are interleaved. The default is -b main -b system.\n  -B              output the log in binary"
        ,stderr);
  fputs("\nfilterspecs are a series of \n  <tag>[:priority]\n\nwhere <tag> is a log component tag (or * for all) and priority is:\n  V    Verbose\n  D    Debug\n  I    Info\n  W    Warn\n  E    Error\n  F    Fatal\n  S    Silent (supress all output)\n\n\'*\' means \'*:d\' and <tag> by itself means <tag>:v\n\nIf not specified on the commandline, filterspec is set from ANDROID_LOG_TAGS.\nIf no filterspec is found, filter defaults to \'*:I\'\n\nIf not specified with -v, format is set from ANDROID_PRINTF_LOG\nor defaults to \"brief\"\n\n"
        ,stderr);
  return;
}
