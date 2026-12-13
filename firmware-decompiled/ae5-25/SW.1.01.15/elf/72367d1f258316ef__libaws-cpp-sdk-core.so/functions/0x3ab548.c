// 功能：调用 InsertEndChild 并返回其结果。
// 名称：LinkEndChild
// 地址：0x3ab548
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::LinkEndChild(Aws::External::tinyxml2::XMLNode*) */

undefined4 __thiscall Aws::External::tinyxml2::XMLNode::LinkEndChild(XMLNode *this,XMLNode *param_1)

{
  undefined4 uVar1;

  uVar1 = InsertEndChild(this,param_1);
  return uVar1;
}
