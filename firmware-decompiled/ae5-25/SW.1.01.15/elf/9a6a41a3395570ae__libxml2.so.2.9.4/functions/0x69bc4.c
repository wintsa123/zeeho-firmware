// 功能：实现 xmlXPathNodeSetFreeNs：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathNodeSetFreeNs
// 地址：0x69bc4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathNodeSetFreeNs(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (((param_1[1] != 0x12) || (*param_1 == 0)) || (*(int *)(*param_1 + 4) == 0x12)) {
    return;
  }
  if (param_1[2] != 0) {
    (*xmlFree)();
  }
  if (param_1[3] != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
