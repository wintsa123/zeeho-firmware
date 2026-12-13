// 功能：功能未能确认。
// 名称：xmlSAX2HasExternalSubset
// 地址：0x9aeb8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSAX2HasExternalSubset(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 8) != 0)) &&
     (uVar1 = 0, *(int *)(*(int *)(param_1 + 8) + 0x30) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
