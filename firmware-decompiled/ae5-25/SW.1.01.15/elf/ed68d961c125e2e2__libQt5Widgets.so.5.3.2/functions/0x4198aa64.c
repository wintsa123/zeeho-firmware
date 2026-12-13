// 功能：功能未能确认；可见对 scroller 的调用。
// 名称：grabbedGesture
// 地址：0x4198aa64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::grabbedGesture(QObject*) */

undefined4 QScroller::grabbedGesture(QObject *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = scroller(param_1);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(iVar1 + 8) != 0)) {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x18);
  }
  return uVar2;
}
