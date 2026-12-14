// 功能：通知 client 丢弃 config_item：存在 drop_item 回调时调用它，否则直接 config_item_put 释放引用。
// 名称：client_drop_item
// 地址：0xc04d0358
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04d036a) */

void client_drop_item(int param_1,undefined4 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (*(int *)(param_1 + 0x2c) == 0) {
                    /* WARNING: Subroutine does not return */
    link_group_part_0();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
  if ((iVar1 == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x10), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    config_item_put(param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc04d036c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}
