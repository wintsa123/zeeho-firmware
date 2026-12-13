// 功能：QWindowSystemInterface：处理 TabletLeaveProximityEvent。
// 名称：handleTabletLeaveProximityEvent
// 地址：0x41ad9230
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleTabletLeaveProximityEvent(unsigned long, int, int, long long) */

void QWindowSystemInterface::handleTabletLeaveProximityEvent
               (ulong param_1,int param_2,int param_3,longlong param_4)

{
  WindowSystemEvent *pWVar1;
  int iVar2;

  iVar2 = param_2;
  pWVar1 = operator_new(0x30);
  FUN_41ad9d70(pWVar1,0,param_1,0x116,0,iVar2);
  *(int *)(pWVar1 + 0x20) = param_2;
  *(int *)(pWVar1 + 0x24) = param_3;
  *(longlong *)(pWVar1 + 0x28) = param_4;
  *(undefined ***)pWVar1 = &PTR_FUN_41ada174_1_41bf0c5c;
  QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar1);
  return;
}
