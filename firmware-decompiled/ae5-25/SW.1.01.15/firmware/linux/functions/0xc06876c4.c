// 功能：注册inet_diag协议handler：mutex保护下把handlers[family][protocol]置位。
// 名称：inet_diag_register
// 地址：0xc06876c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 inet_diag_register(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)*(ushort *)(param_1 + 0x10);
  if (uVar2 < 0x100) {
    mutex_lock(&DAT_c0831c6c);
    if (*(int *)(_DAT_c084e140 + uVar2 * 4) == 0) {
      *(int *)(_DAT_c084e140 + uVar2 * 4) = param_1;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffffef;
    }
    mutex_unlock(&DAT_c0831c6c);
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
