// 功能：功能未能确认；可见对 disableIRQinterrupts、input_handler_for_each_handle 的调用。
// 名称：kbd_bh
// 地址：0xc055c6dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kbd_bh(void)

{
  uint uVar1;
  uint auStack_14 [2];

  disableIRQinterrupts();
  if ((int)((uint)(byte)(&DAT_c084833e)[_DAT_c084861c * 5] << 0x1f) < 0) {
    uVar1 = (uint)DAT_c0848480;
  }
  else {
    uVar1 = ((byte)(&DAT_c084833e)[_DAT_c084861c * 5] & 0x1f) >> 1;
  }
  uVar1 = uVar1 | (uint)*DAT_c081dc24 << 8;
  if (DAT_c081dc28 != uVar1) {
    auStack_14[0] = uVar1;
    input_handler_for_each_handle(&DAT_c081dbe4,auStack_14,0xc055c741);
    DAT_c081dc28 = uVar1;
  }
  return;
}
