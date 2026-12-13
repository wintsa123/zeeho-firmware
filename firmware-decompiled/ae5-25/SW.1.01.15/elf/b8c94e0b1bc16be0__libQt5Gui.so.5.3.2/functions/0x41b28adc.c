// 功能：功能未能确认；可见对 begin 的调用。
// 名称：firstBlock
// 地址：0x41b28adc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::firstBlock() const */

QTextDocument * __thiscall QTextDocument::firstBlock(QTextDocument *this)

{
  begin();
  return this;
}
