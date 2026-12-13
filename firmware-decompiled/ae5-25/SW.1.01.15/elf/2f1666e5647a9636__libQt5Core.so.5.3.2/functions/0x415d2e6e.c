// 功能：QXmlStreamWriter：设置 AutoFormatting。
// 名称：setAutoFormatting
// 地址：0x415d2e6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::setAutoFormatting(bool) */

void __thiscall QXmlStreamWriter::setAutoFormatting(QXmlStreamWriter *this,bool param_1)

{
  *(byte *)(*(int *)this + 0x34) = *(byte *)(*(int *)this + 0x34) & 0xbf | param_1 << 6;
  return;
}
