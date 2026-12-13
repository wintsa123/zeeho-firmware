// 功能：QTimeLine：设置 EndFrame。
// 名称：setEndFrame
// 地址：0x415141fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::setEndFrame(int) */

void __thiscall QTimeLine::setEndFrame(QTimeLine *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x60) = param_1;
  return;
}
