// 功能：从 dentry LRU 摘除：持 lru 锁检查 d_flags 的 DCACHE_LRU_LIST 位，若在 LRU 则 list_lru_del 并清位，否则 WARN。
// 名称：d_lru_del
// 地址：0xc04a0a18
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_lru_del(uint *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_1;
  if (((uVar2 & 0x80400) != 0x80000) && (DAT_c0834779 == '\0')) {
    DAT_c0834779 = '\x01';
    warn_slowpath_null("fs/dcache.c",0x18c);
    uVar2 = *param_1;
  }
  *param_1 = uVar2 & 0xfff7ffff;
  disableIRQinterrupts();
  DAT_c08198cc = DAT_c08198cc + -1;
  iVar1 = list_lru_del(param_1[0x17] + 0x2b8,param_1 + 0x1a);
  if ((iVar1 == 0) && (DAT_c083477a == '\0')) {
    DAT_c083477a = 1;
    warn_slowpath_null("fs/dcache.c",399);
    return;
  }
  return;
}
