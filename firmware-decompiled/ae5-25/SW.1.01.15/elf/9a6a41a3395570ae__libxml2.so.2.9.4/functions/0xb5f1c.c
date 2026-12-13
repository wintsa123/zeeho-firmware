// 功能：功能未能确认；可见对 xmlFreeRMutex 的调用。
// 名称：xmlDictCleanup
// 地址：0xb5f1c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDictCleanup(void)

{
  if (DAT_000f7c74 == 0) {
    return;
  }
  xmlFreeRMutex(DAT_000f7c78);
  DAT_000f7c74 = 0;
  return;
}
