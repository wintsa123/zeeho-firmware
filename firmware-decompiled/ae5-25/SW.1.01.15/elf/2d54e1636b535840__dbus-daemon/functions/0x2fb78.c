// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb54、FUN_0002fae8，根据条件分支处理，返回处理结果。
// 名称：FUN_0002fb78
// 地址：0x2fb78
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002fb78(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0002fb54();
  if (iVar1 != 0) {
    FUN_0002fae8(param_1,iVar1);
  }
  return iVar1 != 0;
}
