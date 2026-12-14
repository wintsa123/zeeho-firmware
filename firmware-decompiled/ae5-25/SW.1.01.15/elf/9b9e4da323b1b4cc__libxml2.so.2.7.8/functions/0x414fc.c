// 功能：实现 xmlFreeNsList：清理、释放相关资源或注销对象；调用 xmlFreeNs，包含循环遍历。
// 名称：xmlFreeNsList
// 地址：0x414fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeNsList(int *param_1)

{
  int iVar1;

  while (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    xmlFreeNs(param_1);
    param_1 = (int *)iVar1;
  }
  return;
}
