// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb78、FUN_0001d258，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d274
// 地址：0x1d274
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001d274(int param_1,int *param_2)

{
  int iVar1;

  FUN_0002fb78(param_1 + 0xc);
  iVar1 = *param_2;
  *param_2 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_0001d258(param_2);
    return;
  }
  return;
}
