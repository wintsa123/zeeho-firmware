// 功能：XMLDeclaration::ShallowEqual 比较两节点的类型是否同为此类并调用 StringEqual 比较 Value 字符串是否相等，用于判断节点浅层等价。
// 名称：ShallowEqual
// 地址：0x387af8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDeclaration::ShallowEqual(Aws::External::tinyxml2::XMLNode const*)
   const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLDeclaration::ShallowEqual(XMLDeclaration *this,XMLNode *param_1)

{
  XMLNode *this_00;
  char *pcVar1;
  char *pcVar2;
  int iVar3;

  this_00 = (XMLNode *)(**(code **)(*(int *)param_1 + 0x28))(param_1);
  if (this_00 != (XMLNode *)0x0) {
    pcVar1 = (char *)XMLNode::Value(this_00);
    pcVar2 = (char *)XMLNode::Value((XMLNode *)this);
    iVar3 = XMLUtil::StringEqual(pcVar1,pcVar2,0x7fffffff);
    if (iVar3 != 0) {
      return 1;
    }
  }
  return 0;
}
