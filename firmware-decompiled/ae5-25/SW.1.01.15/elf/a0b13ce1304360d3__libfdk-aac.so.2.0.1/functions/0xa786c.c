// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a82e8、FUN_000a83a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a786c
// 地址：0xa786c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a786c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  param_2 = *(int *)(param_1 + 0x14) + 7 + *(int *)(param_1 + 0x28) + param_2;
  if (*(int *)(param_1 + 0x2c) == param_2) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = *(int *)(param_1 + 0x2c) - param_2;
    if (iVar1 < 1) {
      FUN_000a82e8(*(int *)(param_1 + 4),*(int *)(param_1 + 0x18) * 9,iVar1,*(int *)(param_1 + 0x14)
                   ,param_4);
      *(int *)(param_1 + 0x2c) = param_2;
      return;
    }
    FUN_000a83a8();
  }
  *(int *)(param_1 + 0x2c) = param_2;
  return;
}
