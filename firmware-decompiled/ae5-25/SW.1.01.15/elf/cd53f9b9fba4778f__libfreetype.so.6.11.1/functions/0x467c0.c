// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046648，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000467c0
// 地址：0x467c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000467c0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1[1] == 0) {
    uVar2 = *param_1;
    if (param_1[7] != 0) {
      *(undefined4 *)(param_1[9] + param_1[7] * 0x10 + -4) = param_2;
    }
    iVar1 = FUN_00046648(param_1 + 10,uVar2);
    if (iVar1 == 0) {
      if (param_1[0x10] != 0) {
        *(undefined4 *)(param_1[0x12] + param_1[0x10] * 0x10 + -4) = param_2;
      }
      FUN_00046648(param_1 + 0x13,uVar2);
      return;
    }
  }
  return;
}
