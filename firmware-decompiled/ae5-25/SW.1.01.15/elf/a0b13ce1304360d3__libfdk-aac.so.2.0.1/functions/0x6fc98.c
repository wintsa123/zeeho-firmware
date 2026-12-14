// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006d260、FUN_0006d264、FUN_0006d268、FUN_0006d254，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006fc98
// 地址：0x6fc98
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fc98(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0 || param_2 == (undefined4 *)0x0) {
    return 0x80;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1ec);
  *param_2 = *(undefined4 *)(param_1 + 100);
  param_2[1] = *(undefined4 *)(param_1 + 0x70);
  param_2[2] = (uint)*(byte *)(param_1 + 0x68);
  uVar1 = FUN_0006d260(uVar1);
  uVar2 = *(undefined4 *)(param_1 + 0x1ec);
  param_2[3] = uVar1;
  uVar1 = FUN_0006d264(uVar2);
  uVar2 = *(undefined4 *)(param_1 + 0x1ec);
  param_2[4] = uVar1;
  uVar1 = FUN_0006d268(uVar2);
  uVar2 = *(undefined4 *)(param_1 + 0x1ec);
  param_2[5] = uVar1;
  iVar3 = FUN_0006d254(uVar2);
  param_2[6] = iVar3 + -1;
  param_2[7] = *(undefined4 *)(param_1 + 0xa0);
  param_2[8] = param_1 + 0x1b8;
  return 0;
}
