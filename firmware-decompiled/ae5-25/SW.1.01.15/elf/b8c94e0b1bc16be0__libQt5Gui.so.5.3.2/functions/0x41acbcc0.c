// 功能：通过过程链接表转发对 QImage::setText 的调用。
// 名称：setText
// 地址：0x41acbcc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QImage::setText(QImage *this,QString *param_1,QString *param_2)

{
  setText(this,param_1,param_2);
  return;
}
