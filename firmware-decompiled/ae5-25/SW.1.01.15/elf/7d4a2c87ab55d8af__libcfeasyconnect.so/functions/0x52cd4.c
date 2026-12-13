// 功能：功能未能确认；可见对 QGraphicsItem::setVisible 的调用。
// 名称：viewHideBSDRWarnLight
// 地址：0x52cd4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseDialog::viewHideBSDRWarnLight() */

void __thiscall BaseDialog::viewHideBSDRWarnLight(BaseDialog *this)

{
  if ((*(int *)(this + 0x60) != 0) && (this[0x7b] != (BaseDialog)0x0)) {
    QGraphicsItem::setVisible((bool)((char)*(int *)(this + 0x60) + '\b'));
    this[0x7b] = (BaseDialog)0x0;
  }
  return;
}
