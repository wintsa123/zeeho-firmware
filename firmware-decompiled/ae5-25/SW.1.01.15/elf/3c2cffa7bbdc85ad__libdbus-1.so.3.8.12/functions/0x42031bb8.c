// 功能：功能未能确认；可见对 __errno_location 的调用。
// 名称：FUN_42031bb8
// 地址：0x42031bb8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42031bb8(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return *piVar1 == 0x6d;
}
