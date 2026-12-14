// 功能：清空目标文档后遍历当前文档子节点，逐个 DeepClone 并插入目标，完成整棵文档树复制（源目标相同时跳过）。
// 名称：DeepCopy
// 地址：0x388f12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::DeepCopy(Aws::External::tinyxml2::XMLDocument*) const */

void __thiscall
Aws::External::tinyxml2::XMLDocument::DeepCopy(XMLDocument *this,XMLDocument *param_1)

{
  XMLNode *pXVar1;
  XMLNode *local_14;

  if (param_1 != this) {
    Clear(param_1);
    for (local_14 = (XMLNode *)XMLNode::FirstChild((XMLNode *)this); local_14 != (XMLNode *)0x0;
        local_14 = (XMLNode *)XMLNode::NextSibling(local_14)) {
      pXVar1 = (XMLNode *)XMLNode::DeepClone(local_14,param_1);
      XMLNode::InsertEndChild((XMLNode *)param_1,pXVar1);
    }
  }
  return;
}
