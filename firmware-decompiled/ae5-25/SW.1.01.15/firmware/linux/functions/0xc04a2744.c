// 功能：按地址顺序为两个非目录 inode 加 i_rwsem 写锁：若 inode 相同只锁一次，否则比较指针后依次 down_write（目录 inode 不加锁）。
// 名称：lock_two_nondirectories
// 地址：0xc04a2744
// 组件：Linux
// 反编译器：Ghidra 12.2

void lock_two_nondirectories(ushort *param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *extraout_r1;
  undefined4 extraout_r2;
  ushort *puVar1;

  puVar1 = param_2;
  if (param_2 < param_1) {
    puVar1 = param_1;
    param_1 = param_2;
  }
  if ((param_1 != (ushort *)0x0) && ((*param_1 & 0xf000) != 0x4000)) {
    down_write(param_1 + 0x32);
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  if ((puVar1 == (ushort *)0x0) || ((*puVar1 & 0xf000) == 0x4000 || param_1 == puVar1)) {
    return;
  }
  down_write(puVar1 + 0x32,param_2,param_3,param_4);
  return;
}
