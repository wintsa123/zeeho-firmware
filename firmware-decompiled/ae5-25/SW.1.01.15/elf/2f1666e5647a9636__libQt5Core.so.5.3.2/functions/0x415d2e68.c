// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x58) 的值。
// 名称：codec
// 地址：0x415d2e68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::codec() const */

undefined4 __thiscall QXmlStreamWriter::codec(QXmlStreamWriter *this)

{
  return *(undefined4 *)(*(int *)this + 0x58);
}
