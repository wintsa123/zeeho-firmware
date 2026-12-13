// 功能：功能未能确认；可见对 warn_slowpath_fmt、disableIRQinterrupts 的调用。
// 名称：__handle_irq_event_percpu
// 地址：0xc043ed80
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __handle_irq_event_percpu(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uStack_30;

  puVar3 = *(undefined4 **)(param_1 + 0x38);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  uStack_30 = 0;
  do {
    uVar1 = (*(code *)*puVar3)(uVar4,puVar3[1]);
    if (DAT_c083471b == '\0') {
      DAT_c083471b = '\x01';
      warn_slowpath_fmt("kernel/irq/handle.c",0x94,"irq %u handler %pF enabled interrupts\n",uVar4,
                        *puVar3);
    }
    disableIRQinterrupts();
    if (uVar1 == 1) {
LAB_c043edd8:
      *param_2 = *param_2 | puVar3[8];
    }
    else if (uVar1 == 2) {
      if (puVar3[4] != 0) {
        __irq_wake_thread(param_1,puVar3);
        goto LAB_c043edd8;
      }
      disableIRQinterrupts();
      uVar2 = puVar3[9];
      puVar3[9] = uVar2 | 2;
      if (-1 < (int)(uVar2 << 0x1e)) {
        printk(&DAT_c074f520,uVar4,puVar3[0xb]);
      }
    }
    puVar3 = (undefined4 *)puVar3[3];
    uStack_30 = uStack_30 | uVar1;
    if (puVar3 == (undefined4 *)0x0) {
      return uStack_30;
    }
  } while( true );
}
