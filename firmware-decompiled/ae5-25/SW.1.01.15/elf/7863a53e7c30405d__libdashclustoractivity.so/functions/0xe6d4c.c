// 功能：BaseDialog viewShowBSDRWarnLight 中可见更新图形项可见性。
// 名称：viewShowBSDRWarnLight
// 地址：0xe6d4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::viewShowBSDRWarnLight() */

void __thiscall BaseDialog::viewShowBSDRWarnLight(BaseDialog *this)

{
  if ((*(int *)(this + 0x60) != 0) && (this[0x7b] == (BaseDialog)0x0)) {
    QGraphicsItem::setVisible((bool)((char)*(int *)(this + 0x60) + '\b'));
    this[0x7b] = (BaseDialog)0x1;
  }
  return;
}
