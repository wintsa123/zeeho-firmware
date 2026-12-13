// 功能：功能未能确认；可见对 QObject::deleteLater 的调用。
// 名称：dialogTimeSlot
// 地址：0x41e97000
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::dialogTimeSlot() */

void __thiscall BaseControl::dialogTimeSlot(BaseControl *this)

{
  if (*(int *)(this + 0x14) != 0) {
    QObject::deleteLater();
    *(undefined4 *)(this + 0x14) = 0;
  }
  if (*(int *)(this + 0xc) != 0) {
    QObject::deleteLater();
    *(undefined4 *)(this + 0xc) = 0;
  }
  if (*(int *)(this + 0x10) != 0) {
    QObject::deleteLater();
    *(undefined4 *)(this + 0x10) = 0;
  }
  return;
}
