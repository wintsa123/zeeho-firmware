// 功能：功能未能确认；可见对 QGraphicsItem::setVisible 的调用。
// 名称：viewHideRCWWarnLight
// 地址：0xe6cf2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::viewHideRCWWarnLight() */

void __thiscall BaseDialog::viewHideRCWWarnLight(BaseDialog *this)

{
  if ((*(int *)(this + 0x50) != 0) && (this[0x79] != (BaseDialog)0x0)) {
    QGraphicsItem::setVisible((bool)((char)*(int *)(this + 0x50) + '\b'));
    this[0x79] = (BaseDialog)0x0;
  }
  return;
}
