// 功能：实现 firstBlock：处理相关业务逻辑；调用 QTextDocument::firstBlock、begin，返回处理结果。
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
