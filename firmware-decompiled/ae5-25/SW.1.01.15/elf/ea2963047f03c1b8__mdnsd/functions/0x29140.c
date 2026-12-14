// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018c64，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029140
// 地址：0x29140
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00029140(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  undefined4 extraout_r3;
  int *piVar2;

  uVar1 = 0x2164;
  for (piVar2 = *(int **)(param_1 + 0x2164); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    piVar2[0x55] = 1;
    piVar2[0x26] = 0;
    FUN_00018c64(param_1,piVar2,param_3,uVar1,param_4);
    uVar1 = extraout_r3;
    param_3 = extraout_r2;
  }
  return;
}
