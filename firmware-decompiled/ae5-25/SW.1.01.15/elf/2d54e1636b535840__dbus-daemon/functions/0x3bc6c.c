// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003093c、FUN_0003bc40，根据条件分支处理，返回处理结果。
// 名称：FUN_0003bc6c
// 地址：0x3bc6c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bc6c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0003093c(param_1,0x20);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0003bc40(param_1);
  return 1;
}
