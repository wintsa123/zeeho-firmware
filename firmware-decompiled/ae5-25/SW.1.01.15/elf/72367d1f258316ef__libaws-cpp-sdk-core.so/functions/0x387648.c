// 功能：功能未能确认；可见对 XMLDocument::MarkInUse、Unlink 的调用。
// 名称：InsertChildPreamble
// 地址：0x387648
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::InsertChildPreamble(Aws::External::tinyxml2::XMLNode*) const */

void __thiscall
Aws::External::tinyxml2::XMLNode::InsertChildPreamble(XMLNode *this,XMLNode *param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    XMLDocument::MarkInUse(*(XMLDocument **)(param_1 + 4),param_1);
    (**(code **)(**(int **)(param_1 + 0x30) + 0x14))(*(undefined4 *)(param_1 + 0x30));
  }
  else {
    Unlink(*(XMLNode **)(param_1 + 8),param_1);
  }
  return;
}
