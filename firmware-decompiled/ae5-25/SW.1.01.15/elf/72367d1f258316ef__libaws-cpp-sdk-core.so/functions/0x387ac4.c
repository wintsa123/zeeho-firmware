// 功能：XMLDeclaration::ShallowClone 通过 XMLDocument::NewDeclaration 创建同类节点，再把当前节点的 Value 文本复制到新节点并返回，供浅复制树结构使用。
// 名称：ShallowClone
// 地址：0x387ac4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDeclaration::ShallowClone(Aws::External::tinyxml2::XMLDocument*)
   const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLDeclaration::ShallowClone(XMLDeclaration *this,XMLDocument *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  XMLDocument *local_18;

  local_18 = param_1;
  if (param_1 == (XMLDocument *)0x0) {
    local_18 = *(XMLDocument **)(this + 4);
  }
  pcVar1 = (char *)XMLNode::Value((XMLNode *)this);
  uVar2 = XMLDocument::NewDeclaration(local_18,pcVar1);
  return uVar2;
}
