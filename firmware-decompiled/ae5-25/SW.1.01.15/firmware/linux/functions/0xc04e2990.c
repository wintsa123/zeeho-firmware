// 功能：功能未能确认；FUSE的设置路径（fuse_set_nowrite），调用 software_udf、fuse_set_nowrite_part_0、init_wait_entry。
// 名称：fuse_set_nowrite
// 地址：0xc04e2990
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_set_nowrite(int param_1)

{
  code *pcVar1;
  undefined1 auStack_24 [24];

  if (*(int *)(param_1 + 100) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04e29ea);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x170) < 0) {
                    /* WARNING: Subroutine does not return */
    fuse_set_nowrite_part_0();
  }
  *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + -0x80000000;
  if (*(int *)(param_1 + 0x170) == -0x80000000) {
    return;
  }
  init_wait_entry(auStack_24,0);
  while( true ) {
    prepare_to_wait_event(param_1 + 0x174,auStack_24,2);
    if (*(int *)(param_1 + 0x170) == -0x80000000) break;
    schedule();
  }
  finish_wait(param_1 + 0x174,auStack_24);
  return;
}
