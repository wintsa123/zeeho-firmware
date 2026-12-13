// 功能：功能未能确认；串口的刷新路径（uart_flush_buffer），调用 warn_slowpath_null、__wake_up、tty_port_tty_wakeup。
// 名称：uart_flush_buffer
// 地址：0xc0564d4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_flush_buffer(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x168);
  if (iVar6 == 0) {
    warn_slowpath_null("drivers/tty/serial/serial_core.c",0x283);
    return;
  }
  piVar3 = (int *)(iVar6 + 0xb8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    if (iVar2 == 0) goto LAB_c0564d7a;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + 1;
LAB_c0564d7a:
  if ((iVar2 == 0) || (iVar2 = *(int *)(iVar6 + 0xc4), iVar2 == 0)) {
    return;
  }
  disableIRQinterrupts();
  *(undefined4 *)(iVar6 + 0xb0) = 0;
  *(undefined4 *)(iVar6 + 0xb4) = 0;
  pcVar4 = *(code **)(*(int *)(iVar2 + 0xac) + 0x34);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(iVar2);
  }
  piVar3 = (int *)(*(int *)(iVar2 + 0x58) + 0xb8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar5 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    __wake_up(*(int *)(iVar2 + 0x58) + 0xbc,3,1);
    tty_port_tty_wakeup(iVar6);
    return;
  }
  tty_port_tty_wakeup(iVar6);
  return;
}
