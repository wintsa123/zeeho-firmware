// 功能：功能未能确认；FUSE的等待路径（fuse_wait_on_page_writeback），调用 fuse_range_is_writeback、init_wait_entry、prepare_to_wait_event。
// 名称：fuse_wait_on_page_writeback
// 地址：0xc04e3d68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_wait_on_page_writeback(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_24 [20];

  uVar3 = fuse_range_is_writeback(param_1,param_2,param_2);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    return 0;
  }
  init_wait_entry(auStack_24,0);
  while( true ) {
    prepare_to_wait_event(param_1 + 0x174,auStack_24,2);
    iVar1 = fuse_range_is_writeback(param_1,uVar2,uVar2);
    if (iVar1 == 0) break;
    schedule();
  }
  finish_wait(param_1 + 0x174,auStack_24);
  return 0;
}
