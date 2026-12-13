// 功能：功能未能确认；可见对 getenv、xmlNanoFTPScanProxy 的调用。
// 名称：xmlNanoFTPInit
// 地址：0x68bfc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNanoFTPInit(void)

{
  char *pcVar1;

  if (DAT_000d7210 == 0) {
    DAT_000d7214 = 0x15;
    pcVar1 = getenv("no_proxy");
    if (((pcVar1 == (char *)0x0) || (*pcVar1 != '*')) || (pcVar1[1] != '\0')) {
      pcVar1 = getenv("ftp_proxy");
      if ((pcVar1 != (char *)0x0) || (pcVar1 = getenv("FTP_PROXY"), pcVar1 != (char *)0x0)) {
        xmlNanoFTPScanProxy();
      }
      pcVar1 = getenv("ftp_proxy_user");
      if (pcVar1 != (char *)0x0) {
        DAT_000d7208 = (*xmlMemStrdup)();
      }
      pcVar1 = getenv("ftp_proxy_password");
      if (pcVar1 != (char *)0x0) {
        DAT_000d720c = (*xmlMemStrdup)();
      }
      DAT_000d7210 = 1;
    }
  }
  return;
}
