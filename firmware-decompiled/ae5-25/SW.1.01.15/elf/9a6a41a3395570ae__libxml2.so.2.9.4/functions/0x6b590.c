// 功能：功能未能确认；可见对 xmlHashFree 的调用。
// 名称：xmlXPathRegisteredVariablesCleanup
// 地址：0x6b590
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathRegisteredVariablesCleanup(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  xmlHashFree(*(undefined4 *)(param_1 + 0x10),0x6a7b9);
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
