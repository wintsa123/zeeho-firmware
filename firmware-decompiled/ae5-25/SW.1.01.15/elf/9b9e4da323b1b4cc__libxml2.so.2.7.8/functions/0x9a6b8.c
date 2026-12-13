// 功能：功能未能确认；可见对 xmlFreeRMutex 的调用。
// 名称：xmlDictCleanup
// 地址：0x9a6b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDictCleanup(void)

{
  if (DAT_000d7bdc != 0) {
    xmlFreeRMutex(DAT_000d7be0);
    DAT_000d7bdc = 0;
  }
  return;
}
