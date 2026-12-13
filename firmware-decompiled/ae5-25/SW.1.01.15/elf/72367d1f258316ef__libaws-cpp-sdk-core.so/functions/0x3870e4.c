// 功能：功能未能确认；可见对 Unlink、DeleteNode 的调用。
// 名称：DeleteChild
// 地址：0x3870e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::DeleteChild(Aws::External::tinyxml2::XMLNode*) */

void __thiscall Aws::External::tinyxml2::XMLNode::DeleteChild(XMLNode *this,XMLNode *param_1)

{
  Unlink(this,param_1);
  DeleteNode(param_1);
  return;
}
