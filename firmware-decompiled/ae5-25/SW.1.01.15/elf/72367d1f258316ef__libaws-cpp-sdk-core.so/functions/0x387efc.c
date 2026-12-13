// 功能：将调用转交给 StrPair::SetStr。
// 名称：SetAttribute
// 地址：0x387efc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLAttribute::SetAttribute(char const*) */

void __thiscall
Aws::External::tinyxml2::XMLAttribute::SetAttribute(XMLAttribute *this,char *param_1)

{
  StrPair::SetStr((StrPair *)(this + 0x10),param_1,0);
  return;
}
