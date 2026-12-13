// 功能：功能未能确认；串口的设置路径（uart_set_termios），调用 mutex_lock、uart_change_speed、mutex_unlock。
// 名称：uart_set_termios
// 地址：0xc0564438
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_set_termios(int param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *(int *)(param_1 + 0x168);
  uVar5 = *(uint *)(param_1 + 0x78);
  mutex_lock(iVar4 + 0x7c);
  iVar3 = *(int *)(iVar4 + 0xc4);
  if (iVar3 == 0) goto LAB_c05644d4;
  if ((*(uint *)(iVar3 + 0x94) & 0x400000) == 0) {
    uVar2 = 0x1f;
    bVar1 = false;
  }
  else {
    uVar2 = 0x1c1f;
    bVar1 = false;
    if ((*(uint *)(param_1 + 0x88) & 0xffff00) != (param_2[6] & 0xffff00)) {
      bVar1 = true;
    }
  }
  if (((param_2[2] == uVar5) && (*(uint *)(param_1 + 0x98) == param_2[10])) &&
     (*(uint *)(param_1 + 0x94) == param_2[9])) {
    if (((*(uint *)(param_1 + 0x70) ^ *param_2) & uVar2) != 0) {
      bVar1 = true;
    }
    if (!bVar1) goto LAB_c05644d4;
  }
  uart_change_speed(param_1,iVar4,param_2);
  uVar5 = *(uint *)(param_1 + 0x78);
  if ((param_2[2] & 0x100f) == 0) {
    if ((uVar5 & 0x100f) == 0) goto LAB_c05644d4;
    if ((int)uVar5 < 0) {
      if ((*(uint *)(param_1 + 0x114) & 1) == 0) {
        uVar5 = 6;
      }
      else {
        uVar5 = 2;
      }
    }
    else {
      uVar5 = 6;
    }
    disableIRQinterrupts();
    uVar2 = *(uint *)(iVar3 + 0xa0);
    uVar5 = uVar5 | uVar2;
    *(uint *)(iVar3 + 0xa0) = uVar5;
    if (uVar2 == uVar5) goto LAB_c05644d4;
  }
  else {
    if ((uVar5 & 0x100f) != 0) goto LAB_c05644d4;
    disableIRQinterrupts();
    uVar2 = *(uint *)(iVar3 + 0xa0);
    uVar5 = uVar2 & 0xfffffff9;
    *(uint *)(iVar3 + 0xa0) = uVar5;
    if (uVar2 == uVar5) goto LAB_c05644d4;
  }
  (**(code **)(*(int *)(iVar3 + 0xac) + 4))(iVar3);
LAB_c05644d4:
  mutex_unlock(iVar4 + 0x7c);
  return;
}
