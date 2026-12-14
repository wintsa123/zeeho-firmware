// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019330
// 地址：0x19330
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00019330(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0003059c(0xc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = param_1;
  }
  return;
}
