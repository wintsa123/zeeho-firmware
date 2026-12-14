// 功能：实现 xmlClearNodeInfoSeq：清理、释放相关资源或注销对象；调用 xmlInitNodeInfoSeq，根据条件分支处理，读写参数对象字段。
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
