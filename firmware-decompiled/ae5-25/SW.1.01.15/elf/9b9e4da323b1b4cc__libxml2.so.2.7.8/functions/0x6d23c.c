// 功能：功能未能确认；可见对 xmlNewMutex 的调用。
// 名称：xmlInitGlobals
// 地址：0x6d23c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlInitGlobals(void)

{
  if (DAT_000d7a30 == 0) {
    DAT_000d7a30 = xmlNewMutex();
  }
  return;
}
