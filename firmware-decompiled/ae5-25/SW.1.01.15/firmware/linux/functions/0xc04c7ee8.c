// 功能：以十六进制输出 64 位 sigset_t 位图：seq_puts 打印标签后，从最高 4 位一组到最低组依次组装 4 个信号位为一位十六进制数并用 %x 输出，最后 seq_putc 换行。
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
