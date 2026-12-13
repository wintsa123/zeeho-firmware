// 功能：功能未能确认；FUSE的等待路径（fuse_wait_aborted），调用 init_wait_entry、prepare_to_wait_event、finish_wait。
// 名称：fuse_wait_aborted
// 地址：0xc04e1048
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_wait_aborted(int param_1)

{
  undefined1 auStack_24 [24];

  if (*(int *)(param_1 + 0xb8) == 0) {
    return;
  }
  init_wait_entry(auStack_24,0);
  while( true ) {
    prepare_to_wait_event(param_1 + 0x9c,auStack_24,2);
    if (*(int *)(param_1 + 0xb8) == 0) break;
    schedule();
  }
  finish_wait(param_1 + 0x9c,auStack_24);
  return;
}
