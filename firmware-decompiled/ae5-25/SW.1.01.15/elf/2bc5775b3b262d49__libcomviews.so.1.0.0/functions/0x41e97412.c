// 功能：功能未能确认；可见对 isNull、data 的调用。
// 名称：exitSelectSlot
// 地址：0x41e97412
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::exitSelectSlot() */

void __thiscall BaseControl::exitSelectSlot(BaseControl *this)

{
  int iVar1;

  iVar1 = QWeakPointer<QObject>::isNull((QWeakPointer<QObject> *)(this + 0x1c));
  if (iVar1 == 0) {
    QWeakPointer<QObject>::data((QWeakPointer<QObject> *)(this + 0x1c));
    QObject::deleteLater();
  }
  if (*(int *)(this + 0x18) != 0) {
    QObject::deleteLater();
    *(undefined4 *)(this + 0x18) = 0;
  }
  return;
}
