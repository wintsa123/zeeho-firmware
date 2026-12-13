// 功能：QPainter：判断是否为 Active。
// 名称：isActive
// 地址：0x41b86528
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::isActive() const */

bool __thiscall QPainter::isActive(QPainter *this)

{
  return *(int *)(*(int *)this + 0x58) != 0;
}
