// 功能：读取 nr_dirty_inodes。
// 名称：get_nr_dirty_inodes
// 地址：0xc04a3658
// 组件：Linux
// 反编译器：Ghidra 12.2

uint get_nr_dirty_inodes(void)

{
  uint uVar1;

  uVar1 = DAT_c08198dc & ~((int)DAT_c08198dc >> 0x1f);
  if (DAT_c08198d4 < 0) {
    uVar1 = -uVar1;
  }
  else {
    uVar1 = DAT_c08198d4 - uVar1;
  }
  return uVar1 & ~((int)uVar1 >> 0x1f);
}
