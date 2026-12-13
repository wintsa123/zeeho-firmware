// 功能：功能未能确认；可见对 getenv、xmlNewRMutex 的调用。
// 名称：FUN_0006abf8
// 地址：0x6abf8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006abf8(void)

{
  char *pcVar1;

  if (DAT_000d7248 == 0) {
    pcVar1 = getenv("XML_DEBUG_CATALOG");
    if (pcVar1 != (char *)0x0) {
      DAT_000d7244 = 1;
    }
    DAT_000d724c = xmlNewRMutex();
    DAT_000d7248 = 1;
  }
  return;
}
