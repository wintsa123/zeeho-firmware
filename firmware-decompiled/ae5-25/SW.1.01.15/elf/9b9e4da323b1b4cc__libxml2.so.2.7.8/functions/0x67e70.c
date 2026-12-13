// 功能：功能未能确认；可见对 getenv、xmlNanoHTTPScanProxy 的调用。
// 名称：xmlNanoHTTPInit
// 地址：0x67e70
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNanoHTTPInit(void)

{
  char *pcVar1;

  if (DAT_000d71fc == 0) {
    if (DAT_000d71f8 == 0) {
      DAT_000d7200 = 0x50;
      pcVar1 = getenv("no_proxy");
      if ((((pcVar1 == (char *)0x0) || (*pcVar1 != '*')) || (pcVar1[1] != '\0')) &&
         ((pcVar1 = getenv("http_proxy"), pcVar1 != (char *)0x0 ||
          (pcVar1 = getenv("HTTP_PROXY"), pcVar1 != (char *)0x0)))) {
        xmlNanoHTTPScanProxy();
      }
    }
    DAT_000d71fc = 1;
  }
  return;
}
