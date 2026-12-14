// 功能：解锁 lock_two_nondirectories 获取的两个 inode：按与加锁相反顺序对非目录 inode 调用 up_write。
// 名称：unlock_two_nondirectories
// 地址：0xc04a278c
// 组件：Linux
// 反编译器：Ghidra 12.2

void unlock_two_nondirectories
               (ushort *param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  ushort *extraout_r1;
  undefined4 extraout_r2;

  puVar1 = param_2;
  if ((param_1 != (ushort *)0x0) && ((*param_1 & 0xf000) != 0x4000)) {
    up_write(param_1 + 0x32);
    puVar1 = extraout_r1;
    param_3 = extraout_r2;
  }
  if ((param_2 == (ushort *)0x0) || ((*param_2 & 0xf000) == 0x4000 || param_1 == param_2)) {
    return;
  }
  up_write(param_2 + 0x32,puVar1,param_3,param_4);
  return;
}
