// 功能：功能未能确认；可见对 getenv、xmlNanoHTTPScanProxy 的调用。
// 名称：FUN_00078c5c
// 地址：0x78c5c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00078c5c(void)

{
  char *pcVar1;

  if (DAT_000f72b8 == 0) {
    DAT_000f72c0 = 0x50;
    pcVar1 = getenv("no_proxy");
    if ((((pcVar1 == (char *)0x0) || (*pcVar1 != '*')) || (pcVar1[1] != '\0')) &&
       ((pcVar1 = getenv("http_proxy"), pcVar1 != (char *)0x0 ||
        (pcVar1 = getenv("HTTP_PROXY"), pcVar1 != (char *)0x0)))) {
      xmlNanoHTTPScanProxy();
    }
  }
  DAT_000f72bc = 1;
  return;
}
