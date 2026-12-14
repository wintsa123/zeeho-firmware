// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026218，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026344
// 地址：0x26344
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026344(int param_1,int param_2)

{
  short sVar1;

  if (param_2 == 0) {
    return;
  }
  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c8) == 0)) &&
     (sVar1 = *(short *)(param_2 + 0x24) + -1, *(short *)(param_2 + 0x24) = sVar1, sVar1 != 0)) {
    return;
  }
  FUN_00026218();
  return;
}
