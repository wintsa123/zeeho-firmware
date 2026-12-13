// 功能：功能未能确认；可见对 np_observe_notification 的调用。
// 名称：np_observe_notifications
// 地址：0x20e3c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int np_observe_notifications(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = -1;
  }
  else {
    piVar3 = (int *)(param_2 + -4);
    iVar1 = -0x100;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0) {
        return iVar1;
      }
      iVar2 = np_observe_notification(param_1);
      iVar1 = 0;
    } while (iVar2 == 0);
  }
  return iVar2;
}
