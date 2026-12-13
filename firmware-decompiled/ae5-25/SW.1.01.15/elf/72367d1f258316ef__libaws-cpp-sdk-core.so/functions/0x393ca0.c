// 功能：返回表达式 *(int *)this == 0 的值。
// 名称：IsNull
// 地址：0x393ca0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::IsNull() */

bool __thiscall Aws::Utils::Xml::XmlNode::IsNull(XmlNode *this)

{
  return *(int *)this == 0;
}
