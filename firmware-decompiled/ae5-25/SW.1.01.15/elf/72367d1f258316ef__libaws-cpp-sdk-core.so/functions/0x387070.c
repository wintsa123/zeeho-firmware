// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// 名称：Unlink
// 地址：0x387070
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::Unlink(Aws::External::tinyxml2::XMLNode*) */

void __thiscall Aws::External::tinyxml2::XMLNode::Unlink(XMLNode *this,XMLNode *param_1)

{
  if (param_1 == *(XMLNode **)(this + 0x1c)) {
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(*(int *)(this + 0x1c) + 0x28);
  }
  if (param_1 == *(XMLNode **)(this + 0x20)) {
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(*(int *)(this + 0x20) + 0x24);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28) = *(undefined4 *)(param_1 + 0x28);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
