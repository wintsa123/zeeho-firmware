// 功能：功能未能确认；可见对 QGraphicsItem::setVisible 的调用。
// 名称：viewShowFCWWarnLight
// 地址：0xe6c98
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::viewShowFCWWarnLight() */

void __thiscall BaseDialog::viewShowFCWWarnLight(BaseDialog *this)

{
  if ((*(int *)(this + 0x48) != 0) && (this[0x78] == (BaseDialog)0x0)) {
    QGraphicsItem::setVisible((bool)((char)*(int *)(this + 0x48) + '\b'));
    this[0x78] = (BaseDialog)0x1;
  }
  return;
}
