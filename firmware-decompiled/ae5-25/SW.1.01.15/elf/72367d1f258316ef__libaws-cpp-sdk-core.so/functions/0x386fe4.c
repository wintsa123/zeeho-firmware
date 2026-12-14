// 功能：XMLNode 的 DeepClone 实现：深拷贝当前 XML 节点及其全部子节点并返回新文档中的副本。
// 名称：DeepClone
// 地址：0x386fe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::DeepClone(Aws::External::tinyxml2::XMLDocument*) const */

XMLNode * __thiscall Aws::External::tinyxml2::XMLNode::DeepClone(XMLNode *this,XMLDocument *param_1)

{
  XMLNode *this_00;
  XMLNode *pXVar1;
  XMLNode *local_c;

  this_00 = (XMLNode *)(**(code **)(*(int *)this + 0x30))(this,param_1);
  if (this_00 == (XMLNode *)0x0) {
    this_00 = (XMLNode *)0x0;
  }
  else {
    for (local_c = (XMLNode *)FirstChild(this); local_c != (XMLNode *)0x0;
        local_c = (XMLNode *)NextSibling(local_c)) {
      pXVar1 = (XMLNode *)DeepClone(local_c,param_1);
      InsertEndChild(this_00,pXVar1);
    }
  }
  return this_00;
}
