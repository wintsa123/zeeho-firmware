// 功能：功能未能确认；可见对 __errno_location 的调用。
// 名称：FUN_42031b7c
// 地址：0x42031b7c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42031b7c(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return *piVar1 == 0xc;
}
