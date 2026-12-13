// 功能：功能未能确认；可见对 down_read_trylock、__writeback_inodes_sb_nr 的调用。
// 名称：try_to_writeback_inodes_sb_nr
// 地址：0xc04ab888
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
try_to_writeback_inodes_sb_nr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = down_read_trylock(param_1 + 0x44);
  if (iVar1 == 0) {
    return 0;
  }
  __writeback_inodes_sb_nr(param_1,param_2,param_3,1,param_4);
  up_read(param_1 + 0x44);
  return 1;
}
