// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0xc) 的值。
// 名称：codec
// 地址：0x41b45804
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentWriter::codec() const */

undefined4 __thiscall QTextDocumentWriter::codec(QTextDocumentWriter *this)

{
  return *(undefined4 *)(*(int *)this + 0xc);
}
