// 功能：功能未能确认；可见对 xmlFreeMutex 的调用。
// 名称：xmlCleanupMemory
// 地址：0x499f4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCleanupMemory(void)

{
  if (DAT_000d7024 != 0) {
    xmlFreeMutex(DAT_000d7014);
    DAT_000d7014 = 0;
    DAT_000d7024 = 0;
  }
  return;
}
