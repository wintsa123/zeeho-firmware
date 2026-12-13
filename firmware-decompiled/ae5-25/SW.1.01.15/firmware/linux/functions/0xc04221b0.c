// 功能：功能未能确认；可见对 walk_system_ram_range 的调用。
// 名称：page_is_ram
// 地址：0xc04221b0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool page_is_ram(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = walk_system_ram_range(param_1,1,0,0xc0421865,param_4);
  return iVar1 == 1;
}
