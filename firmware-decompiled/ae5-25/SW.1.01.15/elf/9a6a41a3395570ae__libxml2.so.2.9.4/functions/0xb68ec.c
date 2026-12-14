// 功能：实现 xmlSAX2IsStandalone：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSAX2IsStandalone
// 地址：0xb68ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlSAX2IsStandalone(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if ((param_1 != 0) && (bVar1 = false, *(int *)(param_1 + 8) != 0)) {
    bVar1 = *(int *)(*(int *)(param_1 + 8) + 0x28) == 1;
  }
  return bVar1;
}
