// 功能：功能未能确认；可见对 down_write、fixed_size_llseek 的调用。
// 名称：block_llseek
// 地址：0xc04b39b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
block_llseek(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 extraout_r1;
  int iVar1;
  undefined8 uVar2;

  iVar1 = **(int **)(param_1 + 0x8c) + 100;
  down_write(iVar1);
  uVar2 = fixed_size_llseek(param_1,extraout_r1,param_3,param_4,param_5);
  up_write(iVar1);
  return uVar2;
}
