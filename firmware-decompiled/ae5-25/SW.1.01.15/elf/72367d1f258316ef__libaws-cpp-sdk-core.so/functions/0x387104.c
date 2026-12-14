// 功能：XMLNode 的 InsertEndChild 实现：把给定子节点插入当前节点子链末端，处理已有父节点时先解除链接。
// 名称：InsertEndChild
// 地址：0x387104
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::InsertEndChild(Aws::External::tinyxml2::XMLNode*) */

XMLNode * __thiscall
Aws::External::tinyxml2::XMLNode::InsertEndChild(XMLNode *this,XMLNode *param_1)

{
  if (*(int *)(param_1 + 4) == *(int *)(this + 4)) {
    InsertChildPreamble(this,param_1);
    if (*(int *)(this + 0x20) == 0) {
      *(XMLNode **)(this + 0x20) = param_1;
      *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x20);
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    else {
      *(XMLNode **)(*(int *)(this + 0x20) + 0x28) = param_1;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(this + 0x20);
      *(XMLNode **)(this + 0x20) = param_1;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    *(XMLNode **)(param_1 + 8) = this;
  }
  else {
    param_1 = (XMLNode *)0x0;
  }
  return param_1;
}
