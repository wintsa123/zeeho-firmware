// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location。
// 名称：FUN_00034f18
// 地址：0x34f18
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00034f18(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  *piVar1 = 0;
  return;
}
