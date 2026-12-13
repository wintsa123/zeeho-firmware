// 功能：功能未能确认；串口的处理路径（uart_handle_dcd_change），调用 tty_ldisc_ref、tty_ldisc_deref、__wake_up。
// 名称：uart_handle_dcd_change
// 地址：0xc0566300
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_handle_dcd_change(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x58);
  iVar2 = *(int *)(iVar3 + 0x4c);
  if ((iVar2 != 0) && (piVar1 = (int *)tty_ldisc_ref(iVar2), piVar1 != (int *)0x0)) {
    if (*(code **)(*piVar1 + 0x40) != (code *)0x0) {
      (**(code **)(*piVar1 + 0x40))(iVar2,param_2);
    }
    tty_ldisc_deref(piVar1);
  }
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  if (*(int *)(param_1 + 0x98) << 0x1e < 0) {
    if (param_2 != 0) {
      __wake_up(iVar3 + 0x60,1,1,0);
      return;
    }
    if (iVar2 != 0) {
      tty_hangup(iVar2);
      return;
    }
  }
  return;
}
