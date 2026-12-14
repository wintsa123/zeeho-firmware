// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056e10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00056e54
// 地址：0x56e54
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00056e54(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x24) + -1;
  *(int *)(param_1 + 0x24) = iVar1;
  if (iVar1 == 0) {
    FUN_00056e10();
    return 0;
  }
  return 0;
}
