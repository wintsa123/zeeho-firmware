// 功能：结束 IRQ 自动探测：关闭所有探测中的 IRQ、恢复中断状态并返回探测到的 IRQ 号或 0
// 名称：probe_irq_off
// 地址：0xc0441604
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc044166e) */

int probe_irq_off(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = irq_to_desc(0);
  iVar4 = 0;
  iVar5 = 0;
  iVar3 = 0;
  do {
    if (iVar1 != 0) {
      disableIRQinterrupts();
      uVar2 = *(uint *)(iVar1 + 0x40);
      if ((uVar2 & 1) != 0) {
        if (-1 < (int)(uVar2 << 0x18)) {
          if (iVar4 == 0) {
            iVar5 = iVar3;
          }
          iVar4 = iVar4 + 1;
        }
        *(uint *)(iVar1 + 0x40) = uVar2 & 0xfffffffe;
        irq_shutdown(iVar1);
      }
      enableIRQinterrupts();
    }
    iVar3 = iVar3 + 1;
    iVar1 = irq_to_desc(iVar3);
  } while (iVar3 < 0x100);
  mutex_unlock(&DAT_c08153e8);
  if (1 < iVar4) {
    iVar5 = -iVar5;
  }
  return iVar5;
}
