// 功能：功能未能确认；可见对 localtime_r 的调用。
// 名称：FUN_000ae278
// 地址：0xae278
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000ae278(time_t param_1,tm *param_2)

{
  tm *ptVar1;
  time_t local_c;

  local_c = param_1;
  ptVar1 = localtime_r(&local_c,param_2);
  return ptVar1 != (tm *)0x0;
}
