// 功能：功能未能确认；可见对 disableIRQinterrupts、rx_submit 的调用。
// 名称：rx_fill
// 地址：0xc05e09a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void rx_fill(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 + 0x14);
  while( true ) {
    if (param_1 + 0x14 == iVar2) {
      return;
    }
    piVar3 = *(int **)(param_1 + 0x14);
    iVar2 = *piVar3;
    piVar1 = (int *)piVar3[1];
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    iVar2 = rx_submit(param_1,piVar3 + -9,param_2);
    if (iVar2 < 0) break;
    disableIRQinterrupts();
    iVar2 = *(int *)(param_1 + 0x14);
  }
  defer_kevent_constprop_0(param_1);
  return;
}
