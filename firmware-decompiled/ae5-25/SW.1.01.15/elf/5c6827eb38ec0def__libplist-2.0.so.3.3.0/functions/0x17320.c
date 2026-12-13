// 功能：功能未能确认；可见对 plist_get_node_type、plist_array_get_item 的调用。
// 名称：plist_array_set_item
// 地址：0x17320
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_array_set_item(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = plist_get_node_type();
  if ((param_3 < 0x7fffffff && iVar1 == 4) &&
     (iVar1 = plist_array_get_item(param_1,param_3), iVar1 != 0)) {
    iVar1 = FUN_00016ea8();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("idx >= 0","plist.c",0x204,"plist_array_set_item");
    }
    FUN_000182c0(param_1,iVar1,param_2);
    if (**(int **)(param_1 + 0xc) != 0) {
      FUN_000121a8(**(int **)(param_1 + 0xc),param_2,iVar1);
      return;
    }
  }
  return;
}
