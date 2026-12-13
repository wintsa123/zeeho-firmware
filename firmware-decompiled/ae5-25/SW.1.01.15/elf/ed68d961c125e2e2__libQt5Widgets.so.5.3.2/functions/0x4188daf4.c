// 功能：调用 operator_new 分配对象存储空间。
// 名称：create
// 地址：0x4188daf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureRecognizer::create(QObject*) */

QGesture * QGestureRecognizer::create(QObject *param_1)

{
  QGesture *this;

  this = operator_new(8);
  QGesture::QGesture(this,(QObject *)0x0);
  return this;
}
