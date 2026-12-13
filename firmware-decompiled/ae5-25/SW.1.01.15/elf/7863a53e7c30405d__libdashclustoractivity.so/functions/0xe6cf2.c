// 功能：BaseDialog viewHideRCWWarnLight 中可见更新图形项可见性。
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
