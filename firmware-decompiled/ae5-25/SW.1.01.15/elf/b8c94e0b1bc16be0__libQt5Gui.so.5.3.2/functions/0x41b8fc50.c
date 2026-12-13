// 功能：QPainterPathStroker：设置 DashOffset。
// 名称：setDashOffset
// 地址：0x41b8fc50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::setDashOffset(float) */

void __thiscall QPainterPathStroker::setDashOffset(QPainterPathStroker *this,float param_1)

{
  *(float *)(*(int *)this + 0x5c) = param_1;
  return;
}
