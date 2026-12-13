// 功能：功能未能确认；可见对 xmlInitNodeInfoSeq 的调用。
// 名称：xmlClearNodeInfoSeq
// 地址：0x323b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlClearNodeInfoSeq(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*xmlFree)();
  }
  xmlInitNodeInfoSeq(param_1);
  return;
}
