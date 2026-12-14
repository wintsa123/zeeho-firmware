// 功能：实现 buffer：处理相关业务逻辑；调用 QBlittablePlatformPixmap::buffer、blittable、QBlittable::lock，返回处理结果。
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
