// 功能：注销inet_diag协议handler：mutex下清除handlers表项。
// 名称：inet_diag_unregister
// 地址：0xc068770c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void inet_diag_unregister(int param_1)

{
  ushort uVar1;

  uVar1 = *(ushort *)(param_1 + 0x10);
  if (uVar1 < 0x100) {
    mutex_lock(&DAT_c0831c6c);
    *(undefined4 *)(_DAT_c084e140 + (uint)uVar1 * 4) = 0;
    mutex_unlock(&DAT_c0831c6c);
    return;
  }
  return;
}
