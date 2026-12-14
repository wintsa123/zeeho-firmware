// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025c58、FUN_00025ccc、FUN_00025be8、FUN_0001cfe0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000261d8
// 地址：0x261d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000261d8(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_2 + 0x1c);
  if (*(int *)(iVar1 + 0x10) != 0) {
    FUN_00025c58();
  }
  if (*(int *)(iVar1 + 0x14) != 0) {
    FUN_00025ccc(param_1);
  }
  if (*(int *)(iVar1 + 8) != 0) {
    FUN_00025be8(param_1,*(int *)(iVar1 + 8),1);
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    FUN_00025c58(param_1);
  }
  FUN_0001cfe0(param_1,param_2);
  return;
}
