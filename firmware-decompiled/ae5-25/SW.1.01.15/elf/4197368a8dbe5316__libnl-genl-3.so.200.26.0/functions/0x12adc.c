// 功能：功能未能确认。
// 名称：genl_unregister_family
// 地址：0x12adc
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 genl_unregister_family(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(param_1 + 0x18);
  piVar2 = *(int **)(param_1 + 0x1c);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  return 0;
}
