// 功能：通过过程链接表转发对 QTextDocument::addResource 的调用。
// 名称：addResource
// 地址：0x41ac7224
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTextDocument::addResource(QTextDocument *this,int param_1,QUrl *param_2,QVariant *param_3)

{
  addResource(this,param_1,param_2,param_3);
  return;
}
