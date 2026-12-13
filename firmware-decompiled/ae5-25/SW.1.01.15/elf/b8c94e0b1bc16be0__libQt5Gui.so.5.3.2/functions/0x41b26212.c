// 功能：构造 iterator 对象。
// 名称：iterator
// 地址：0x41b26212
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::iterator::iterator(QTextFrame*, int, int, int) */

void __thiscall
QTextFrame::iterator::iterator
          (iterator *this,QTextFrame *param_1,int param_2,int param_3,int param_4)

{
  *(QTextFrame **)this = param_1;
  *(int *)(this + 4) = param_3;
  *(int *)(this + 8) = param_4;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 0x10) = param_2;
  return;
}
