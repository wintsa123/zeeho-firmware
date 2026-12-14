// 功能：自动探测 IRQ 的启动：保存当前状态、初始化探测位图、逐个设置并启用候选 IRQ，等待中断到来
// 名称：probe_irq_on
// 地址：0xc0441480
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0441584) */

uint probe_irq_on(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  async_synchronize_full();
  mutex_lock(&DAT_c08153e8);
  iVar1 = irq_to_desc(0xff);
  iVar2 = 0xff;
  do {
    if (iVar1 != 0) {
      disableIRQinterrupts();
      if ((*(int *)(iVar1 + 0x38) == 0) && (-1 < *(int *)(iVar1 + 0x3c) << 0x15)) {
        pcVar5 = *(code **)(*(int *)(iVar1 + 0x20) + 0x34);
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)(iVar1 + 0x10,0x10);
        }
        irq_startup(iVar1,0);
      }
      enableIRQinterrupts();
    }
    iVar1 = irq_to_desc(iVar2 + -1);
    bVar8 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar8);
  msleep(0x14);
  iVar1 = irq_to_desc(0xff);
  iVar2 = 0xff;
  do {
    if (iVar1 != 0) {
      disableIRQinterrupts();
      if ((*(int *)(iVar1 + 0x38) == 0) && ((*(uint *)(iVar1 + 0x3c) & 0x400) == 0)) {
        *(uint *)(iVar1 + 0x40) = *(uint *)(iVar1 + 0x40) | 0x81;
        iVar3 = irq_startup(iVar1);
        if (iVar3 != 0) {
          *(uint *)(iVar1 + 0x40) = *(uint *)(iVar1 + 0x40) | 0x200;
        }
      }
      enableIRQinterrupts();
    }
    iVar1 = irq_to_desc(iVar2 + -1);
    bVar8 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar8);
  msleep(100);
  iVar2 = irq_to_desc(0);
  uVar6 = 0;
  uVar7 = 0;
  do {
    if (iVar2 != 0) {
      disableIRQinterrupts();
      uVar4 = *(uint *)(iVar2 + 0x40);
      if ((int)(uVar4 << 0x1f) < 0) {
        if ((int)(uVar4 << 0x18) < 0) {
          if ((int)uVar6 < 0x20) {
            uVar7 = uVar7 | 1 << (uVar6 & 0xff);
          }
        }
        else {
          *(uint *)(iVar2 + 0x40) = uVar4 & 0xfffffffe;
          irq_shutdown();
        }
      }
      enableIRQinterrupts();
    }
    uVar6 = uVar6 + 1;
    iVar2 = irq_to_desc(uVar6);
  } while ((int)uVar6 < 0x100);
  return uVar7;
}
