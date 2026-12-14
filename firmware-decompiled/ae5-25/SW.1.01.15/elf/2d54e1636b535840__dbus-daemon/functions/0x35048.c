// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location，返回处理结果。
// 名称：FUN_00035048
// 地址：0x35048
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00035048(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return *piVar1 == 0x6d;
}
