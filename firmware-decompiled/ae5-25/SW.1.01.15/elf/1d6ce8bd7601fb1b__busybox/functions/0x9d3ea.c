// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009d3ea
// 地址：0x9d3ea
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009d3ea(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;

  piVar1 = *(int **)(param_1 + 0x54);
  uVar2 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x1c);
  if ((uint)piVar1[1] <= uVar2) {
    uVar2 = piVar1[1];
  }
  if (uVar2 != 0) {
    FUN_0009d99a(*piVar1,*(int *)(param_1 + 0x1c),uVar2);
    *piVar1 = *piVar1 + uVar2;
    piVar1[1] = piVar1[1] - uVar2;
  }
  uVar2 = piVar1[1];
  if (param_3 <= (uint)piVar1[1]) {
    uVar2 = param_3;
  }
  if (uVar2 != 0) {
    FUN_0009d99a(*piVar1,param_2,uVar2);
    *piVar1 = *piVar1 + uVar2;
    piVar1[1] = piVar1[1] - uVar2;
  }
  *(undefined1 *)*piVar1 = 0;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x2c);
  return param_3;
}
