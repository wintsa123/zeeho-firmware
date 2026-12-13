// 功能：QTextDocument：添加 Resource。
// 名称：addResource
// 地址：0x41b2af68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::addResource(int, QUrl const&, QVariant const&) */

void __thiscall
QTextDocument::addResource(QTextDocument *this,int param_1,QUrl *param_2,QVariant *param_3)

{
  FUN_41b2d04e(*(int *)(this + 4) + 0xac,param_2,param_3);
  return;
}
