// 功能：功能未能确认；可见对 irq_get_next_irq、irq_to_desc 的调用。
// 名称：irq_cpu_offline
// 地址：0xc0441004
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_cpu_offline(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = irq_get_next_irq(0);
  if (uVar1 < 0x100) {
    do {
      iVar2 = irq_to_desc(uVar1);
      if (iVar2 != 0) {
        disableIRQinterrupts();
        iVar3 = *(int *)(iVar2 + 0x20);
        if (iVar3 != 0) {
          if ((*(code **)(iVar3 + 0x48) != (code *)0x0) &&
             ((-1 < *(int *)(iVar3 + 0x84) << 0x1c || (-1 < **(int **)(iVar2 + 0x1c) << 0xf)))) {
            (**(code **)(iVar3 + 0x48))(iVar2 + 0x10);
          }
        }
      }
      uVar1 = irq_get_next_irq(uVar1 + 1);
    } while (uVar1 < 0x100);
  }
  return;
}
