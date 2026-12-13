// 功能：QPainterPathStroker：设置 宽度。
// 名称：setWidth
// 地址：0x41b8fbde
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::setWidth(float) */

void __thiscall QPainterPathStroker::setWidth(QPainterPathStroker *this,float param_1)

{
  if (param_1 <= 0.0) {
    param_1 = 1.0;
  }
  *(float *)(*(int *)this + 0x38) = param_1;
  return;
}
