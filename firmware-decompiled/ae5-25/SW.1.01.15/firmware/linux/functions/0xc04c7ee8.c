// 功能：功能未能确认；可见对 seq_puts、seq_printf 的调用。
// 名称：render_sigset_t
// 地址：0xc04c7ee8
// 组件：Linux
// 反编译器：Ghidra 12.2

void render_sigset_t(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  seq_puts();
  uVar2 = 0x40;
  do {
    uVar3 = uVar2 - 4;
    uVar1 = *(uint *)(param_3 + (uVar3 >> 5) * 4) >> (uVar3 & 0x1f) & 1;
    if ((*(uint *)(param_3 + (uVar2 - 3 >> 5) * 4) >> (uVar2 - 3 & 0x1f) & 1) != 0) {
      uVar1 = uVar1 | 2;
    }
    if ((int)((*(uint *)(param_3 + (uVar2 - 2 >> 5) * 4) >> (uVar2 - 2 & 0x1f)) << 0x1f) < 0) {
      uVar1 = uVar1 | 4;
    }
    if ((int)((*(uint *)(param_3 + (uVar2 - 1 >> 5) * 4) >> (uVar2 - 1 & 0x1f)) << 0x1f) < 0) {
      uVar1 = uVar1 | 8;
    }
    seq_printf(param_1,"%x",uVar1);
    uVar2 = uVar3;
  } while (uVar3 != 0);
  seq_putc(param_1,10);
  return;
}
