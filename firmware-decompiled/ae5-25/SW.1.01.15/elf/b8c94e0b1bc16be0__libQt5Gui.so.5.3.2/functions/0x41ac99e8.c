// 功能：通过过程链接表转发对 QImage::load 的调用。
// 名称：load
// 地址：0x41ac99e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QImage::load(QImage *this,QString *param_1,char *param_2)

{
  load(this,param_1,param_2);
  return;
}
