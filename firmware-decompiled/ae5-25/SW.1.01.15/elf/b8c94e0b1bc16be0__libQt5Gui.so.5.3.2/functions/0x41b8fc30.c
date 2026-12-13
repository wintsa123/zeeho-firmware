// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x3c) 的值。
// 名称：miterLimit
// 地址：0x41b8fc30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::miterLimit() const */

undefined4 __thiscall QPainterPathStroker::miterLimit(QPainterPathStroker *this)

{
  return *(undefined4 *)(*(int *)this + 0x3c);
}
