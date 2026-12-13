// 功能：功能未能确认；可见对 g_slist_insert_sorted 的调用。
// 名称：FUN_0000b4d8
// 地址：0xb4d8
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b4d8(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = g_slist_insert_sorted(*param_2,param_1,&LAB_0000b45c);
  *param_2 = uVar1;
  return;
}
