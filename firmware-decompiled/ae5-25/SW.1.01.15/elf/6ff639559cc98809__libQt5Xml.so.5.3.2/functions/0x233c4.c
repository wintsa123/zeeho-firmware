// 功能：实现 length：检查条件或比较数据并返回判断结果；调用 QXmlAttributes::length，返回处理结果。
// 名称：length
// 地址：0x233c4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlAttributes::length() const */

int __thiscall QXmlAttributes::length(QXmlAttributes *this)

{
  return *(int *)(*(int *)(this + 4) + 0xc) - *(int *)(*(int *)(this + 4) + 8);
}
