// 功能：功能未能确认；可见对 QBlittablePlatformPixmap::blittable、QBlittable::unlock 的调用。
// 名称：FUN_41b7ccd0
// 地址：0x41b7ccd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7ccd0(void)

{
  QBlittable *this;

  this = (QBlittable *)QBlittablePlatformPixmap::blittable();
  QBlittable::unlock(this);
  return;
}
