// 功能：QPen：设置 MiterLimit。
// 名称：setMiterLimit
// 地址：0x41b98d90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::setMiterLimit(float) */

void __thiscall QPen::setMiterLimit(QPen *this,float param_1)

{
  detach(this);
  *(float *)(*(int *)this + 0x20) = param_1;
  return;
}
