// 功能：功能未能确认；可见对 xmlFreeMutex 的调用。
// 名称：xmlCleanupMemory
// 地址：0x52be4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCleanupMemory(void)

{
  if (DAT_000f70e0 == 0) {
    return;
  }
  xmlFreeMutex(DAT_000f70d0);
  DAT_000f70d0 = 0;
  DAT_000f70e0 = 0;
  return;
}
