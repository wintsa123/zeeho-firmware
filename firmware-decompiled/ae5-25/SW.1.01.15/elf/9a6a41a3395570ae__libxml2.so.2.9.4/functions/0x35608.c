// 功能：实现 xmlClearParserCtxt：清理、释放相关资源或注销对象；调用 xmlCtxtReset，根据条件分支处理，读写参数对象字段。
// 名称：xmlClearParserCtxt
// 地址：0x35608
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlClearParserCtxt(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    (*xmlFree)();
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  xmlCtxtReset(param_1);
  return;
}
