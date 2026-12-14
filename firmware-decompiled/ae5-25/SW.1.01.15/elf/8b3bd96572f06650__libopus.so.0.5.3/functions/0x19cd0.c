// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019bac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019cd0
// 地址：0x19cd0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00019cd0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x24) * (param_4 - param_3);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - iVar1;
  if (param_2 == 0) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - iVar1;
    FUN_00019bac();
    return;
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x24) * (param_3 - param_2);
  FUN_00019bac();
  return;
}
