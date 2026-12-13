// 功能：功能未能确认；可见对 blittable、QBlittable::lock 的调用。
// 名称：buffer
// 地址：0x41aff68e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::buffer() */

void QBlittablePlatformPixmap::buffer(void)

{
  QBlittable *this;

  this = (QBlittable *)blittable();
  QBlittable::lock(this);
  return;
}
