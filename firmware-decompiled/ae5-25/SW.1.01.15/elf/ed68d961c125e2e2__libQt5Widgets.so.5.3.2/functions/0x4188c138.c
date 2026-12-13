// 功能：功能未能确认；可见对 QGesture::gestureType 的调用。
// 名称：gesture
// 地址：0x4188c138
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureEvent::gesture(Qt::GestureType) const */

undefined4 __thiscall QGestureEvent::gesture(QGestureEvent *this,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(this + 0xc);
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar2) {
      return 0;
    }
    iVar1 = QGesture::gestureType(*(QGesture **)(iVar1 + (*(int *)(iVar1 + 8) + iVar2) * 4 + 0x10));
    if (iVar1 == param_2) break;
    iVar2 = iVar2 + 1;
  }
  return *(undefined4 *)
          (*(int *)(this + 0xc) + (iVar2 + *(int *)(*(int *)(this + 0xc) + 8)) * 4 + 0x10);
}
