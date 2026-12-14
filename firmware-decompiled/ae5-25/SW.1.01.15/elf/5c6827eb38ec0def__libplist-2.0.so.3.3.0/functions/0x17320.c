// 功能：实现 plist_array_set_item：中止执行流程或报告断言失败；调用 plist_get_node_type、plist_array_get_item、FUN_00016ea8、__assert_fail、FUN_000182c0，使用字符串 "idx >= 0"，根据条件分支处理，读写参数对象字段。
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
