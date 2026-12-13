// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：tty_register_ldisc
// 地址：0xc05578c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_register_ldisc(uint param_1,int param_2)

{
  if (param_1 < 0x1e) {
    disableIRQinterrupts();
    *(uint *)(param_2 + 8) = param_1;
    *(int *)(param_1 * 4 + -0x3f7b7ddc) = param_2;
    *(undefined4 *)(param_2 + 0x4c) = 0;
    return 0;
  }
  return 0xffffffea;
}
