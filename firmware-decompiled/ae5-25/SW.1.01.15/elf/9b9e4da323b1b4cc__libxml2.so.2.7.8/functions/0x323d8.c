// 功能：功能未能确认；可见对 xmlClearNodeInfoSeq、xmlCtxtReset 的调用。
// 名称：xmlClearParserCtxt
// 地址：0x323d8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlClearParserCtxt(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  xmlClearNodeInfoSeq(param_1 + 0x48);
  xmlCtxtReset(param_1);
  return;
}
