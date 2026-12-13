// 功能：读取并返回 this 偏移 0x1c 处的字段。
// 名称：FirstChild
// 地址：0x3ab4b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::FirstChild() const */

undefined4 __thiscall Aws::External::tinyxml2::XMLNode::FirstChild(XMLNode *this)

{
  return *(undefined4 *)(this + 0x1c);
}
