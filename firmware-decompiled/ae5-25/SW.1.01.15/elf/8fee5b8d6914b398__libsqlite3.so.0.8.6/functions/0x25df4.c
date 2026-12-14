// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020474、FUN_00025c58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025df4
// 地址：0x25df4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025df4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;

  if (param_2 != 0) {
    if (param_4 != 0) {
      uVar1 = *(uint *)(param_4 + 4);
      *(int *)(param_2 + 0x10) = param_4;
      *(uint *)(param_2 + 4) = uVar1 & 0x200100 | *(uint *)(param_2 + 4);
    }
    if (param_3 != 0) {
      uVar1 = *(uint *)(param_3 + 4);
      *(int *)(param_2 + 0xc) = param_3;
      *(uint *)(param_2 + 4) = uVar1 & 0x200100 | *(uint *)(param_2 + 4);
    }
    FUN_00020474(param_2,param_2,param_3,param_4);
    return;
  }
  if (param_3 != 0) {
    FUN_00025c58(param_1,param_3);
  }
  if (param_4 == 0) {
    return;
  }
  FUN_00025c58(param_1,param_4);
  return;
}
