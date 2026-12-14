// 功能：读取元素首文本节点并转换为 Unsigned 值，文本缺失或解析失败时返回调用方给出的默认值。
// 名称：UnsignedText
// 地址：0x388750
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::UnsignedText(unsigned int) const */

uint __thiscall Aws::External::tinyxml2::XMLElement::UnsignedText(XMLElement *this,uint param_1)

{
  uint local_c;

  local_c = param_1;
  QueryUnsignedText(this,&local_c);
  return local_c;
}
