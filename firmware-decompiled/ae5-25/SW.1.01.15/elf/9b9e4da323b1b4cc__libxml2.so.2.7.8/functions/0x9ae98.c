// 功能：功能未能确认。
// 名称：xmlSAX2IsStandalone
// 地址：0x9ae98
// 组件：libxml2.so.2.7.8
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
