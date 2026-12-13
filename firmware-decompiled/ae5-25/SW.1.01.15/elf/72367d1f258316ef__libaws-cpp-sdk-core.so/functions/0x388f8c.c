// 功能：功能未能确认；可见对 XMLNode::SetValue 的调用。
// 名称：NewComment
// 地址：0x388f8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::NewComment(char const*) */

XMLComment * __thiscall
Aws::External::tinyxml2::XMLDocument::NewComment(XMLDocument *this,char *param_1)

{
  XMLComment *this_00;

  this_00 = CreateUnlinkedNode<Aws::External::tinyxml2::XMLComment,52>
                      (this,(MemPoolT *)(this + 0x170));
  XMLNode::SetValue((XMLNode *)this_00,param_1,false);
  return this_00;
}
