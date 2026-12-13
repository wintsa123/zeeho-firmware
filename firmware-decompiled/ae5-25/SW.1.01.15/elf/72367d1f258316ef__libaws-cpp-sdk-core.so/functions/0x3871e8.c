// 功能：功能未能确认；可见对 InsertEndChild、InsertChildPreamble 的调用。
// 名称：InsertAfterChild
// 地址：0x3871e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::InsertAfterChild(Aws::External::tinyxml2::XMLNode*,
   Aws::External::tinyxml2::XMLNode*) */

XMLNode * __thiscall
Aws::External::tinyxml2::XMLNode::InsertAfterChild(XMLNode *this,XMLNode *param_1,XMLNode *param_2)

{
  if (*(int *)(param_2 + 4) == *(int *)(this + 4)) {
    if (this == *(XMLNode **)(param_1 + 8)) {
      if (param_1 != param_2) {
        if (*(int *)(param_1 + 0x28) == 0) {
          param_2 = (XMLNode *)InsertEndChild(this,param_2);
        }
        else {
          InsertChildPreamble(this,param_2);
          *(XMLNode **)(param_2 + 0x24) = param_1;
          *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
          *(XMLNode **)(*(int *)(param_1 + 0x28) + 0x24) = param_2;
          *(XMLNode **)(param_1 + 0x28) = param_2;
          *(XMLNode **)(param_2 + 8) = this;
        }
      }
    }
    else {
      param_2 = (XMLNode *)0x0;
    }
  }
  else {
    param_2 = (XMLNode *)0x0;
  }
  return param_2;
}
