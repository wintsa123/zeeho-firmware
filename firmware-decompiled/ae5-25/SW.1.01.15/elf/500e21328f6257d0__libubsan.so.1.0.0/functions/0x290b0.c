// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029080、FUN_00028cec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000290b0
// 地址：0x290b0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000290b0(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(char *)(param_1 + 0x34) == '\0') {
    FUN_00029080();
    iVar1 = FUN_00028cec(param_1 + 0x14,param_2);
    if (iVar1 != 0) {
      return;
    }
  }
  else {
    iVar1 = FUN_00028cec(param_1 + 0x14);
    if (iVar1 != 0) {
      return;
    }
    FUN_00029080(param_1);
    iVar1 = FUN_00028cec(param_1 + 0x14,param_2);
    if (iVar1 != 0) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return;
  }
  FUN_00028cec(param_1 + 0x24,param_2);
  return;
}
