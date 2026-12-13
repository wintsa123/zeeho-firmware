// 功能：功能未能确认；可见对 xmlFreeMutex 的调用。
// 名称：xmlCleanupGlobals
// 地址：0x7eb1c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCleanupGlobals(void)

{
  if (DAT_000f7ac8 != 0) {
    xmlFreeMutex();
    DAT_000f7ac8 = 0;
  }
  return;
}
