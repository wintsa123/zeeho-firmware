// 功能：功能未能确认；串口的关闭路径（uart_shutdown），调用 uart_port_shutdown、__wake_up、free_pages。
// 名称：uart_shutdown
// 地址：0xc0564df0
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_shutdown(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  char in_OV;
  byte in_Q;
  uint in_cpsr;

  iVar7 = *(int *)(param_2 + 0xc4);
  if (param_1 != 0) {
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 2;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    in_OV = (in_cpsr >> 0x1c & 1) != 0;
  }
  iVar3 = *(uint *)(param_2 + 0x74) << 0x1f;
  if (-1 < iVar3) goto LAB_c0564e6e;
  iVar3 = (uint)(byte)((iVar3 == 0) << 3 | 0x10U | ((*(uint *)(param_2 + 0x74) & 2) != 0) << 2 |
                       in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  *(uint *)(param_2 + 0x74) = *(uint *)(param_2 + 0x74) & 0xfffffffe;
  if (((iVar7 == 0) || (iVar4 = *(int *)(iVar7 + 0x88), iVar4 == 0)) ||
     (iVar3 = *(int *)(iVar7 + 0xb4), *(short *)(iVar4 + 0x2a) != iVar3)) {
    if (param_1 != 0) goto LAB_c0564e3e;
LAB_c0564e44:
    disableIRQinterrupts();
    uVar5 = *(uint *)(iVar7 + 0xa0);
    uVar2 = uVar5 & 0xfffffff9;
    *(uint *)(iVar7 + 0xa0) = uVar2;
    if (uVar5 != uVar2) {
      (**(code **)(*(int *)(iVar7 + 0xac) + 4))(iVar7,uVar2,iVar3);
    }
  }
  else {
    if (param_1 == 0) goto LAB_c0564e44;
    iVar3 = *(int *)(param_1 + 0x78);
    *(int *)(iVar4 + 0x2c) = iVar3;
LAB_c0564e3e:
    if (*(int *)(param_1 + 0x78) << 0x15 < 0) goto LAB_c0564e44;
  }
  uart_port_shutdown(param_2);
LAB_c0564e6e:
  disableIRQinterrupts();
  *(uint *)(param_2 + 0x74) = *(uint *)(param_2 + 0x74) & 0xfffffffd;
  piVar6 = (int *)(param_2 + 0xb8);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar3 = *piVar6;
    if (iVar3 == 0) goto LAB_c0564ea4;
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = iVar3 + 1;
LAB_c0564ea4:
  if ((iVar3 == 0) || (*(int *)(param_2 + 0xc4) == 0)) {
    iVar3 = *(int *)(param_2 + 0xac);
    *(undefined4 *)(param_2 + 0xac) = 0;
  }
  else {
    disableIRQinterrupts();
    iVar3 = *(int *)(param_2 + 0xac);
    *(undefined4 *)(param_2 + 0xac) = 0;
  }
  if (iVar7 != 0) {
    piVar6 = (int *)(*(int *)(iVar7 + 0x58) + 0xb8);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __wake_up(*(int *)(iVar7 + 0x58) + 0xbc,3,1);
    }
  }
  if (iVar3 == 0) {
    return;
  }
  free_pages(iVar3,0);
  return;
}
