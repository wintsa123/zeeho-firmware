// 功能：XMLNode 的 DeleteNode 实现：释放 tinyxml2 节点对象及其内存池中的存储。
// 名称：DeleteNode
// 地址：0x3875e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::DeleteNode(Aws::External::tinyxml2::XMLNode*) */

void Aws::External::tinyxml2::XMLNode::DeleteNode(XMLNode *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 != (XMLNode *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    if (iVar1 == 0) {
      XMLDocument::MarkInUse(*(XMLDocument **)(param_1 + 4),param_1);
    }
    piVar2 = *(int **)(param_1 + 0x30);
    (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    (**(code **)(*piVar2 + 0x10))(piVar2,param_1);
  }
  return;
}
