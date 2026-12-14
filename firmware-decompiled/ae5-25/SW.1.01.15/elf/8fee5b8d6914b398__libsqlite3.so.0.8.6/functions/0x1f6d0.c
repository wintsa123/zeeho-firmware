// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f4c8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f6d0
// 地址：0x1f6d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f6d0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc) + -1;
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 == 0) {
    FUN_0001f4c8();
    return;
  }
  return;
}
