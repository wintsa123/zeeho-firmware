// 功能：LRU 收缩辅助：把仍在 LRU 的 dentry 移动到 shrink 列表（list_lru_isolate_move），并检查 d_flags 的 DCACHE_SHRINK_LIST 状态，遇到异常 warn。
// 名称：d_lru_shrink_move
// 地址：0xc04a023c
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_lru_shrink_move(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;

  uVar1 = *param_2;
  if (((uVar1 & 0x80400) != 0x80000) && (DAT_c0834777 == '\0')) {
    DAT_c0834777 = '\x01';
    warn_slowpath_null("fs/dcache.c",0x1b3);
    uVar1 = *param_2;
  }
  *param_2 = uVar1 | 0x400;
  list_lru_isolate_move(param_1,param_2 + 0x1a,param_3);
  return;
}
