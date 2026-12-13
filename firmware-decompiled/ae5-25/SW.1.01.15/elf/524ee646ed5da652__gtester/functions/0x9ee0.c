// 功能：功能未能确认；可见对 g_slist_prepend 的调用。
// 名称：FUN_00009ee0
// 地址：0x9ee0
// 组件：gtester
// 反编译器：Ghidra 12.2

undefined4 FUN_00009ee0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = g_slist_prepend(*param_1,param_2);
  *param_1 = uVar1;
  return param_2;
}
