// 功能：功能未能确认；可见对 irq_to_desc、disableIRQinterrupts 的调用。
// 名称：synchronize_hardirq
// 地址：0xc043eeb4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool synchronize_hardirq(void)

{
  int iVar1;

  iVar1 = irq_to_desc();
  if (iVar1 == 0) {
    return true;
  }
  do {
    do {
    } while (**(int **)(iVar1 + 0x1c) << 0xd < 0);
    disableIRQinterrupts();
  } while ((**(uint **)(iVar1 + 0x1c) & 0x40000) != 0);
  return *(int *)(iVar1 + 0x70) == 0;
}
