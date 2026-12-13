// 功能：功能未能确认；串口的挂起路径（uart_suspend_port），调用 mutex_lock、device_find_child、irq_set_irq_wake。
// 名称：uart_suspend_port
// 地址：0xc056452c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uart_suspend_port(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint in_cpsr;
  int iStack_28;
  int iStack_24;

  iVar5 = *(int *)(param_2 + 0xb4) * 200 + *(int *)(param_1 + 0x1c);
  iVar6 = iVar5 + 0x7c;
  iStack_28 = param_2;
  iStack_24 = param_1;
  mutex_lock(iVar6);
  iVar1 = device_find_child(*(undefined4 *)(param_2 + 0xc4),&iStack_28,0xc0564041);
  if ((~*(ushort *)(iVar1 + 0x54) & 0x101) == 0) {
    iVar5 = irq_set_irq_wake(*(undefined4 *)(param_2 + 0x3c),1);
    if (iVar5 == 0) {
      *(undefined1 *)(param_2 + 0xca) = 1;
    }
    put_device(iVar1);
    mutex_unlock(iVar6);
    return 0;
  }
  put_device();
  if (DAT_c080a5a4 == '\0') {
    iVar2 = *(int *)(param_2 + 0x88);
    iVar1 = extraout_r1;
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_2 + 0xb4);
      if (*(short *)(iVar2 + 0x2a) == iVar3) goto LAB_c0564642;
      *(undefined1 *)(param_2 + 0xc9) = 1;
      if (*(int *)(iVar5 + 0x74) << 0x1f < 0) goto LAB_c05645a2;
      goto LAB_c056461a;
    }
    *(undefined1 *)(param_2 + 0xc9) = 1;
    if (*(int *)(iVar5 + 0x74) << 0x1f < 0) goto LAB_c05645a2;
  }
  else {
    *(undefined1 *)(param_2 + 0xc9) = 1;
    iVar1 = *(int *)(iVar5 + 0x74) << 0x1f;
    if (iVar1 < 0) {
LAB_c05645a2:
      puVar7 = *(undefined4 **)(param_2 + 0xac);
      disableIRQinterrupts();
      *(uint *)(iVar5 + 0x74) = *(uint *)(iVar5 + 0x74) | 2;
      disableIRQinterrupts();
      *(uint *)(iVar5 + 0x74) = *(uint *)(iVar5 + 0x74) & 0xfffffffe;
      disableIRQinterrupts();
      (*(code *)puVar7[3])
                (param_2,iVar1,
                 (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                              ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1
                             | (in_cpsr >> 0x1b & 1) != 0) << 0x1b);
      (*(code *)puVar7[1])(param_2,0);
      (*(code *)puVar7[8])(param_2);
      enableIRQinterrupts();
      iVar1 = 3;
      while (iVar2 = (*(code *)*puVar7)(param_2), iVar2 == 0) {
        if (iVar1 == 0) goto LAB_c0564682;
        msleep(10);
        iVar1 = iVar1 + -1;
      }
      if (iVar1 == 0) {
LAB_c0564682:
        dev_err(*(undefined4 *)(param_2 + 0xc4),"%s%d: Unable to drain transmitter\n",
                *(undefined4 *)(param_1 + 8),
                *(int *)(param_2 + 0xb4) + *(int *)(*(int *)(param_1 + 0x20) + 0x18));
      }
      (*(code *)puVar7[0xc])(param_2);
    }
    iVar2 = *(int *)(param_2 + 0x88);
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_2 + 0xb4);
LAB_c056461a:
      if (*(short *)(iVar2 + 0x2a) == iVar3) {
        console_stop();
      }
    }
  }
  if (*(int *)(iVar5 + 0xa8) != 3) {
    iVar1 = *(int *)(iVar5 + 0xc4);
    if ((iVar1 != 0) && (pcVar4 = *(code **)(*(int *)(iVar1 + 0xac) + 0x40), pcVar4 != (code *)0x0))
    {
      (*pcVar4)(iVar1,3);
    }
    *(undefined4 *)(iVar5 + 0xa8) = 3;
  }
LAB_c0564642:
  mutex_unlock(iVar6);
  return 0;
}
