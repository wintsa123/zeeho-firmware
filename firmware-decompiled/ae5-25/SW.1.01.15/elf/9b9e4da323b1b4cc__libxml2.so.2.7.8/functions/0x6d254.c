// 功能：功能未能确认；可见对 xmlFreeMutex 的调用。
// 名称：xmlCleanupGlobals
// 地址：0x6d254
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCleanupGlobals(void)

{
  if (DAT_000d7a30 != 0) {
    xmlFreeMutex();
    DAT_000d7a30 = 0;
  }
  return;
}
