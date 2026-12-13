// 功能：将调用转交给 QStroker::capForJoinMode。
// 名称：capStyle
// 地址：0x41b8fc0a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::capStyle() const */

void __thiscall QPainterPathStroker::capStyle(QPainterPathStroker *this)

{
  QStroker::capForJoinMode(*(undefined4 *)(*(int *)this + 0x40));
  return;
}
