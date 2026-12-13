// 功能：通过过程链接表转发对 QTextCursorPrivate::insertBlock 的调用。
// 名称：insertBlock
// 地址：0x41aca27c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTextCursorPrivate::insertBlock
          (QTextCursorPrivate *this,QTextBlockFormat *param_1,QTextCharFormat *param_2)

{
  insertBlock(this,param_1,param_2);
  return;
}
