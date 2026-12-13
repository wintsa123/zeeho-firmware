// 功能：通过过程链接表转发对 QRect::setSize 的调用。
// 名称：setSize
// 地址：0x41fe4fe4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QRect::setSize(QRect *this,QSize *param_1)

{
  setSize(this,param_1);
  return;
}
