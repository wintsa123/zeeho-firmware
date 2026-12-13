// 功能：功能未能确认；可见对 g_slist_insert_sorted 的调用。
// 名称：FUN_0000b564
// 地址：0xb564
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b564(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xc) != 0) {
    uVar1 = g_slist_insert_sorted(*param_2,param_1,&LAB_0000b524);
    *param_2 = uVar1;
  }
  return;
}
