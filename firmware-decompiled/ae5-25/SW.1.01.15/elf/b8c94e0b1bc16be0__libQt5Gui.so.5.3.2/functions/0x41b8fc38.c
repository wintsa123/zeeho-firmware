// 功能：QPainterPathStroker：设置 CurveThreshold。
// 名称：setCurveThreshold
// 地址：0x41b8fc38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::setCurveThreshold(float) */

void __thiscall QPainterPathStroker::setCurveThreshold(QPainterPathStroker *this,float param_1)

{
  *(float *)(*(int *)this + 0x20) = param_1;
  return;
}
