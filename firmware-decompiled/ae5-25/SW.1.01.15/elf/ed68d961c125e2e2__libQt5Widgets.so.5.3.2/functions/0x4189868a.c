// 功能：功能未能确认；可见对 QAbstractAnimation::currentTime 的调用。
// 名称：FUN_4189868a
// 地址：0x4189868a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4189868a(int param_1)

{
  int iVar1;

  iVar1 = QAbstractAnimation::currentTime();
  return *(int *)(param_1 + 8) < iVar1;
}
