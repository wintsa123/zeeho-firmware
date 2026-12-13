// 功能：功能未能确认；可见对 g_hash_table_find 的调用。
// 名称：FUN_0000b668
// 地址：0xb668
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

bool FUN_0000b668(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = g_hash_table_find(param_3,&LAB_0000b61c,param_1);
  if (iVar1 == 0) {
    FUN_0000b2d0(param_2,0);
  }
  return iVar1 == 0;
}
