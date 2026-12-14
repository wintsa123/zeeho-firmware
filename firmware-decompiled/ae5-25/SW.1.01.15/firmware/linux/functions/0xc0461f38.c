// 功能：写缺页回调 filemap_page_mkwrite：开始写事务、更新文件时间、锁页并置 PG_dirty、等待页稳定，最后结束写事务并解锁。
// 名称：filemap_page_mkwrite
// 地址：0xc0461f38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 filemap_page_mkwrite(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  char in_OV;
  byte in_Q;

  puVar5 = *(uint **)(param_2 + 0x14);
  iVar6 = *(int *)(*(int *)(param_1 + 0x50) + 0x10);
  __sb_start_write(*(undefined4 *)(iVar6 + 0x1c),2,1);
  file_update_time(*(undefined4 *)(param_1 + 0x50));
  uVar3 = puVar5[5];
  iVar1 = uVar3 << 0x1f;
  if (iVar1 < 0) {
    puVar4 = (uint *)(uVar3 - 1);
  }
  else {
    puVar4 = puVar5;
  }
  disableIRQinterrupts();
  uVar2 = *puVar4;
  *puVar4 = uVar2 | 1;
  if ((int)(uVar2 << 0x1f) < 0) {
    __lock_page(puVar5,(uint)(byte)((iVar1 < 0) << 4 | (iVar1 == 0) << 3 | ((uVar3 & 2) != 0) << 2 |
                                    in_OV << 1 | in_Q) << 0x1b);
  }
  if (puVar5[1] == *(uint *)(iVar6 + 0x20)) {
    set_page_dirty(puVar5);
    wait_for_stable_page(puVar5);
    __sb_end_write(*(undefined4 *)(iVar6 + 0x1c),2);
    return 0x200;
  }
  unlock_page();
  __sb_end_write(*(undefined4 *)(iVar6 + 0x1c),2);
  return 0x100;
}
