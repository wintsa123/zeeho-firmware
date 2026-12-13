// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：uart_break_ctl
// 地址：0xc05643f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uart_break_ctl(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x168);
  iVar3 = iVar4 + 0x7c;
  mutex_lock(iVar3);
  iVar4 = *(int *)(iVar4 + 0xc4);
  if (iVar4 == 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    if (*(int *)(iVar4 + 0xa8) != 0) {
      pcVar1 = *(code **)(*(int *)(iVar4 + 0xac) + 0x28);
      if (pcVar1 == (code *)0x0) {
        mutex_unlock(iVar3);
        return 0;
      }
      (*pcVar1)(iVar4,param_2);
    }
    uVar2 = 0;
  }
  mutex_unlock(iVar3);
  return uVar2;
}
