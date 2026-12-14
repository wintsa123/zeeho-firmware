// 功能：解除 GPIO 线的 IRQ 锁定：offset<chip->ngpio 时定位对应 gpio_desc，关中断后清除 desc->flags 的 IRQ 使用标志位 0x200。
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
