// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getenv、xmlNanoHTTPScanProxy，使用字符串 "no_proxy"，并访问全局量 DAT_000f72b8，根据条件分支处理。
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
