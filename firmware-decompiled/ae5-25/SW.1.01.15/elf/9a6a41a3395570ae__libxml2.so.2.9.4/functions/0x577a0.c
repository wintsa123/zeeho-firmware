// 功能：实现 xmlFreeEnumeration：清理、释放相关资源或注销对象；根据条件分支处理。
// 名称：xmlFreeEnumeration
// 地址：0x577a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeEnumeration(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    xmlFreeEnumeration();
  }
  if (param_1[1] != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
