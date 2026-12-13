// 功能：返回表达式 *(undefined4 *)(*(int *)this + 4) 的值。
// 名称：device
// 地址：0x41b4577e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentWriter::device() const */

undefined4 __thiscall QTextDocumentWriter::device(QTextDocumentWriter *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}
