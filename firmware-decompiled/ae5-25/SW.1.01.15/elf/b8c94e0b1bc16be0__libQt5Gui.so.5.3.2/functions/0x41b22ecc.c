// 功能：构造 QTextFormat 对象。
// 名称：QTextFormat
// 地址：0x41b22ecc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::QTextFormat(int) */

void __thiscall QTextFormat::QTextFormat(QTextFormat *this,int param_1)

{
  *(undefined4 *)this = 0;
  *(int *)(this + 4) = param_1;
  return;
}
