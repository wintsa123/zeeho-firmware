// 功能：读取并返回 this 偏移 0x28 处的字段。
// 名称：NextSibling
// 地址：0x3ab4fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::NextSibling() const */

undefined4 __thiscall Aws::External::tinyxml2::XMLNode::NextSibling(XMLNode *this)

{
  return *(undefined4 *)(this + 0x28);
}
