// 功能：将调用转交给 worldTransform。
// 名称：transform
// 地址：0x41b87b54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::transform() const */

void __thiscall QPainter::transform(QPainter *this)

{
  worldTransform(this);
  return;
}
