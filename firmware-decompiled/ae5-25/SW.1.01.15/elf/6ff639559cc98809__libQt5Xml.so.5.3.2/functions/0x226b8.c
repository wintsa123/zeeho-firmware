// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x90) 的值。
// 名称：declHandler
// 地址：0x226b8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::declHandler() const */

undefined4 __thiscall QXmlSimpleReader::declHandler(QXmlSimpleReader *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x90);
}
