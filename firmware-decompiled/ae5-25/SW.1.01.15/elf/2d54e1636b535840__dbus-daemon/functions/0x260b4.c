// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000255fc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000260b4
// 地址：0x260b4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000260b4(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 4) - param_2 < param_3) {
    return false;
  }
  iVar1 = FUN_000255fc(param_1);
  return iVar1 == 0;
}
