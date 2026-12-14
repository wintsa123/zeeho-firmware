// 功能：将 int 值经 XMLUtil::ToStr 转成文本，再调用 SetText(char const*) 写入元素首文本节点。
// 名称：SetText
// 地址：0x388384
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::SetText(int) */

void __thiscall Aws::External::tinyxml2::XMLElement::SetText(XMLElement *this,int param_1)

{
  char acStack_d0 [200];

  XMLUtil::ToStr(param_1,acStack_d0,200);
  SetText(this,acStack_d0);
  return;
}
