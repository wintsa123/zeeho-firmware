// 功能：功能未能确认；可见对 warn_slowpath_null、mark_buffer_dirty_inode 的调用。
// 名称：fat32_ent_put
// 地址：0xc04d823c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat32_ent_put(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;

  if ((param_2 & 0xf0000000) != 0) {
    warn_slowpath_null("fs/fat/fatent.c",0xba);
  }
  puVar1 = *(uint **)(param_1 + 4);
  *puVar1 = *puVar1 & 0xf0000000 | param_2;
  mark_buffer_dirty_inode
            (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),puVar1,param_4);
  return;
}
