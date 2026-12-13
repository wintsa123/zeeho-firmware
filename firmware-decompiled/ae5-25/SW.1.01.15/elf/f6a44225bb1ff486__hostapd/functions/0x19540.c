// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_00019540
// 地址：0x19540
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00019540(void)

{
  fprintf(stderr,
          "hostapd v%s\nUser space daemon for IEEE 802.11 AP management,\nIEEE 802.1X/WPA/WPA2/EAP/RADIUS Authenticator\nCopyright (c) 2002-2022, Jouni Malinen <j@w1.fi> and contributors\n"
          ,"2.10-rtw-9-g422792039");
  fputs("\nusage: hostapd [-hdBKtv] [-P <PID file>] [-e <entropy file>] \\\n         [-g <global ctrl_iface>] [-G <group>]\\\n         [-i <comma-separated list of interface names>]\\\n         <configuration file(s)>\n\noptions:\n   -h   show this usage\n   -d   show more debug messages (-dd for even more)\n   -B   run daemon in the background\n   -e   entropy file\n   -g   global control interface path\n   -G   group for control interfaces\n   -P   PID file\n   -K   include key data in debug messages\n   -i   list of interface names to use\n   -S   start all the interfaces synchronously\n   -t   include timestamps in some debug messages\n   -v   show hostapd version\n"
        ,stderr);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
