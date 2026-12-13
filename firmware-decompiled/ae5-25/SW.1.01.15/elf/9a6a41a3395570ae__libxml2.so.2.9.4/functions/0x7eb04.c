// 功能：功能未能确认；可见对 xmlNewMutex 的调用。
// 名称：xmlInitGlobals
// 地址：0x7eb04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlInitGlobals(void)

{
  if (DAT_000f7ac8 == 0) {
    DAT_000f7ac8 = xmlNewMutex();
    return;
  }
  return;
}
