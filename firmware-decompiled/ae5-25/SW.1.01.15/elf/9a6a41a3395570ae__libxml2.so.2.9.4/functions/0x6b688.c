// 功能：功能未能确认；可见对 xmlHashFree 的调用。
// 名称：xmlXPathRegisteredNsCleanup
// 地址：0x6b688
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathRegisteredNsCleanup(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  xmlHashFree(*(undefined4 *)(param_1 + 0x58),xmlFree);
  *(undefined4 *)(param_1 + 0x58) = 0;
  return;
}
