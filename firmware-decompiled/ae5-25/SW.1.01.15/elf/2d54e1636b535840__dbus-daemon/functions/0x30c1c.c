// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000308a8，返回处理结果。
// 名称：FUN_00030c1c
// 地址：0x30c1c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00030c1c(void)

{
  int iVar1;

  iVar1 = FUN_000308a8();
  return iVar1 != 0;
}
