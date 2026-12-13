// 功能：将调用转交给 StrPair::SetStr。
// 名称：SetName
// 地址：0x387dc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLAttribute::SetName(char const*) */

void __thiscall Aws::External::tinyxml2::XMLAttribute::SetName(XMLAttribute *this,char *param_1)

{
  StrPair::SetStr((StrPair *)(this + 4),param_1,0);
  return;
}
