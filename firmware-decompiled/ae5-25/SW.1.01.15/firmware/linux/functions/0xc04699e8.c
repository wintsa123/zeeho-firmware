// 功能：功能未能确认；可见对 __set_page_dirty_nobuffers、account_page_redirty 的调用。
// 名称：redirty_page_for_writepage
// 地址：0xc04699e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 redirty_page_for_writepage(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  uVar1 = __set_page_dirty_nobuffers(param_2);
  account_page_redirty(param_2);
  return uVar1;
}
