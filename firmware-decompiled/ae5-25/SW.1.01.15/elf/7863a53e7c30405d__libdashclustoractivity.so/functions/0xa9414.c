// 功能：通过过程链接表转发对 QImage::setColor 的调用。
// 名称：setColor
// 地址：0xa9414
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::setColor(int param_1,uint param_2)

{
  setColor(param_1,param_2);
  return;
}
