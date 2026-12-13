// 功能：功能未能确认；可见对 down_read、zcomp_available_show 的调用。
// 名称：comp_algorithm_show
// 地址：0xc05938e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 comp_algorithm_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x1a8);
  iVar2 = iVar3 + 0xc;
  down_read(iVar2);
  uVar1 = zcomp_available_show(iVar3 + 0x90,param_3);
  up_read(iVar2);
  return uVar1;
}
