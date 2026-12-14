// 功能：标记 buffer_head 为脏：若 buffer 未 uptodate 则 warn_slowpath_null("fs/buffer.c",0x47f)；置 BH_Dirty(位 1)；当此前未脏时，清理页头、给对应页置 PG_dirty，若该页此前未脏且存在 page_mapping，则调用 __set_page_dirty(page,mapping,0) 并 __mark_inode_dirty(mapping->host, I_DIRTY_PAGES(4)) 通知 inode 脏。
// 名称：mark_buffer_dirty
// 地址：0xc04afd84
// 组件：Linux
// 反编译器：Ghidra 12.2

void mark_buffer_dirty(uint *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint in_cpsr;

  if ((-1 < (int)(*param_1 << 0x1f)) && (DAT_c0834785 == '\0')) {
    DAT_c0834785 = '\x01';
    warn_slowpath_null("fs/buffer.c",0x47f);
  }
  if ((-1 < (int)(*param_1 << 0x1e)) || (-1 < (int)(*param_1 << 0x1e))) {
    disableIRQinterrupts();
    uVar3 = *param_1;
    *param_1 = uVar3 | 2;
    if (-1 < (int)(uVar3 << 0x1e)) {
      puVar6 = (uint *)param_1[2];
      uVar3 = puVar6[5];
      iVar2 = uVar3 << 0x1f;
      if (iVar2 < 0) {
        puVar4 = (uint *)(uVar3 - 1);
      }
      else {
        puVar4 = puVar6;
      }
      disableIRQinterrupts();
      uVar5 = *puVar4;
      *puVar4 = uVar5 | 0x10;
      if (((uVar5 & 0x10) == 0) &&
         (puVar1 = (undefined4 *)
                   page_mapping(puVar6,(uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 |
                                                    ((uVar3 & 2) != 0) << 2 |
                                                    ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                                                   (in_cpsr >> 0x1b & 1) != 0) << 0x1b),
         puVar1 != (undefined4 *)0x0)) {
        __set_page_dirty(puVar6,puVar1,0);
        __mark_inode_dirty(*puVar1,4);
        return;
      }
    }
  }
  return;
}
