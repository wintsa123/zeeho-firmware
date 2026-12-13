// 功能：通过过程链接表转发对 QTextCursor::insertTable 的调用。
// 名称：insertTable
// 地址：0x41ac68a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTextCursor::insertTable(QTextCursor *this,int param_1,int param_2,QTextTableFormat *param_3)

{
  insertTable(this,param_1,param_2,param_3);
  return;
}
