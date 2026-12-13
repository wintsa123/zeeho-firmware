// 功能：功能未能确认；可见对 XMLNode::DeleteNode、XMLNode::DeleteChild 的调用。
// 名称：DeleteNode
// 地址：0x38907a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::DeleteNode(Aws::External::tinyxml2::XMLNode*) */

void __thiscall Aws::External::tinyxml2::XMLDocument::DeleteNode(XMLDocument *this,XMLNode *param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x14))(*(undefined4 *)(param_1 + 0x30));
    XMLNode::DeleteNode(param_1);
  }
  else {
    XMLNode::DeleteChild(*(XMLNode **)(param_1 + 8),param_1);
  }
  return;
}
