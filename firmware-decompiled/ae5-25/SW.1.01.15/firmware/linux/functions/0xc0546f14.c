// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：gpiochip_unlock_as_irq
// 地址：0xc0546f14
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiochip_unlock_as_irq(int param_1,uint param_2)

{
  int iVar1;

  if (param_2 < *(ushort *)(param_1 + 0x44)) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x188) + param_2 * 0x10;
    disableIRQinterrupts();
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffdff;
  }
  return;
}
