// 功能：功能未能确认；可见对 QBasicDrag::cancel、QWindowSystemInterface::handleDrag 的调用。
// 名称：cancel
// 地址：0x41addfcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSimpleDrag::cancel() */

void __thiscall QSimpleDrag::cancel(QSimpleDrag *this)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [28];

  QBasicDrag::cancel((QBasicDrag *)this);
  if ((*(int *)(this + 0x20) != 0) && (*(int *)(this + 0x28) != 0)) {
    local_30 = 0;
    uStack_2c = 0;
    QWindowSystemInterface::handleDrag(auStack_28,*(int *)(this + 0x28),0,&local_30,0);
    *(undefined4 *)(this + 0x28) = 0;
  }
  return;
}
