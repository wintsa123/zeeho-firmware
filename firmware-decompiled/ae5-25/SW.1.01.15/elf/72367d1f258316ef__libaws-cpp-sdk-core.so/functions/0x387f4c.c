// 功能：功能未能确认；可见对 XMLUtil::ToStr、StrPair::SetStr 的调用。
// 名称：SetAttribute
// 地址：0x387f4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLAttribute::SetAttribute(unsigned int) */

void __thiscall Aws::External::tinyxml2::XMLAttribute::SetAttribute(XMLAttribute *this,uint param_1)

{
  char acStack_d0 [200];

  XMLUtil::ToStr(param_1,acStack_d0,200);
  StrPair::SetStr((StrPair *)(this + 0x10),acStack_d0,0);
  return;
}
