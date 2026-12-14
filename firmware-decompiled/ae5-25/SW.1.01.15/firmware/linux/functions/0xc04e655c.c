// 功能：回写前清理脏页：若页确为脏页则调用 fuse_writepage_locked 锁页并排队写回，成功后等待该页写回结束。
// 名称：fuse_launder_page
// 地址：0xc04e655c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_launder_page(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = clear_page_dirty_for_io();
  iVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = **(undefined4 **)(param_1 + 4);
    iVar2 = fuse_writepage_locked(param_1);
    if (iVar2 == 0) {
      fuse_wait_on_page_writeback(uVar3,*(undefined4 *)(param_1 + 8));
      return 0;
    }
  }
  return iVar2;
}
