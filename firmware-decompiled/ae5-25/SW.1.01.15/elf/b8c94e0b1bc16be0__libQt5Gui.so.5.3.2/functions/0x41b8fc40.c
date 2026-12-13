// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x20) 的值。
// 名称：curveThreshold
// 地址：0x41b8fc40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::curveThreshold() const */

undefined4 __thiscall QPainterPathStroker::curveThreshold(QPainterPathStroker *this)

{
  return *(undefined4 *)(*(int *)this + 0x20);
}
