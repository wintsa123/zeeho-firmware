// 功能：通过过程链接表转发对 QCursor::QCursor 的调用。
// 名称：QCursor
// 地址：0x41acbbf4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QCursor::QCursor(QCursor *this,QBitmap *param_1,QBitmap *param_2,int param_3,int param_4)

{
  QCursor(this,param_1,param_2,param_3,param_4);
  return;
}
