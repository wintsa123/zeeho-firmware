// 功能：将调用转交给 fillRect。
// 名称：eraseRect
// 地址：0x41b8b892
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::eraseRect(QRectF const&) */

void __thiscall QPainter::eraseRect(QPainter *this,QRectF *param_1)

{
  fillRect(this,param_1,(QBrush *)(*(int *)(*(int *)this + 8) + 0x28));
  return;
}
