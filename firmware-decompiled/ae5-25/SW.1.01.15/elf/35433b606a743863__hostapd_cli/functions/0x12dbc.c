// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_00012dbc
// 地址：0x12dbc
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00012dbc(void)

{
  fprintf(stderr,"%s\n",
          "hostapd_cli v2.10-rtw-9-g422792039\nCopyright (c) 2004-2022, Jouni Malinen <j@w1.fi> and contributors"
         );
  fputs("\nusage: hostapd_cli [-p<path>] [-i<ifname>] [-hvBr] [-a<path>] \\\n                   [-P<pid file>] [-G<ping interval>] [command..]\n\nOptions:\n   -h           help (show this usage text)\n   -v           shown version information\n   -p<path>     path to find control sockets (default: /var/run/hostapd)\n   -s<dir_path> dir path to open client sockets (default: /var/run/hostapd)\n   -a<file>     run in daemon mode executing the action file based on events\n                from hostapd\n   -r           try to reconnect when client socket is disconnected.\n                This is useful only when used with -a.\n   -B           run a daemon in the background\n   -i<ifname>   Interface to listen on (default: first interface found in the\n                socket path)\n\n"
        ,stderr);
  FUN_00012d3c(stderr,0);
  return;
}
