// 功能：功能未能确认；串口的设置路径（uart_set_ldisc），调用 mutex_lock、mutex_unlock。
// 名称：uart_set_ldisc
// 地址：0xc05643c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_set_ldisc(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x168);
  iVar2 = iVar3 + 0x7c;
  mutex_lock(iVar2);
  iVar3 = *(int *)(iVar3 + 0xc4);
  if ((iVar3 != 0) && (pcVar1 = *(code **)(*(int *)(iVar3 + 0xac) + 0x3c), pcVar1 != (code *)0x0)) {
    (*pcVar1)(iVar3,param_1 + 0x70);
  }
  mutex_unlock(iVar2);
  return;
}
