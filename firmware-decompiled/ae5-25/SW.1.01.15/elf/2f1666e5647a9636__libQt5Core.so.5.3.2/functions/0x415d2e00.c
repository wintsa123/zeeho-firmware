// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x2c) 的值。
// 名称：device
// 地址：0x415d2e00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::device() const */

undefined4 __thiscall QXmlStreamWriter::device(QXmlStreamWriter *this)

{
  return *(undefined4 *)(*(int *)this + 0x2c);
}
