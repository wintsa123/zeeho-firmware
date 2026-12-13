// 功能：QTextStream：设置 AutoDetectUnicode。
// 名称：setAutoDetectUnicode
// 地址：0x4155d5f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setAutoDetectUnicode(bool) */

void __thiscall QTextStream::setAutoDetectUnicode(QTextStream *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0xa5) = param_1;
  return;
}
