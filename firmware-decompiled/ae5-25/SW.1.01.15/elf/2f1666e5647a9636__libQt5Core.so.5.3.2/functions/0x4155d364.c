// 功能：QTextStream：设置 PadChar。
// 名称：setPadChar
// 地址：0x4155d364
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setPadChar(QChar) */

void __thiscall QTextStream::setPadChar(QTextStream *this,undefined2 param_2)

{
  *(undefined2 *)(*(int *)(this + 4) + 0x84) = param_2;
  return;
}
