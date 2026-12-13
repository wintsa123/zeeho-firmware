// 功能：功能未能确认；可见对 disableIRQinterrupts、rx_fill 的调用。
// 名称：eth_work
// 地址：0xc05e0b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void eth_work(int param_1)

{
  uint uVar1;

  disableIRQinterrupts();
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = uVar1 & 0xfffffffe;
  if (((int)(uVar1 << 0x1f) < 0) && (*(int *)(*(int *)(param_1 + -0x38) + 0x30) << 0x1f < 0)) {
    rx_fill(param_1 + -0x3c,0x24000c0);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  printk(&DAT_c0779890,*(undefined4 *)(param_1 + -0x38));
  return;
}
