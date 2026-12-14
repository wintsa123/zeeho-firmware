// 功能：将 double 值经 XMLUtil::ToStr 转成文本，再调用 SetText(char const*) 写入元素首文本节点。
// 名称：SetText
// 地址：0x388468
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::SetText(double) */

void Aws::External::tinyxml2::XMLElement::SetText(double param_1)

{
  XMLElement *in_r0;
  char acStack_d0 [200];

  XMLUtil::ToStr(param_1,acStack_d0,200);
  SetText(in_r0,acStack_d0);
  return;
}
