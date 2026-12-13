// 功能：功能未能确认；可见对 StrPair::SetInternedStr、StrPair::SetStr 的调用。
// 名称：SetValue
// 地址：0x386fac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::SetValue(char const*, bool) */

void __thiscall Aws::External::tinyxml2::XMLNode::SetValue(XMLNode *this,char *param_1,bool param_2)

{
  if (param_2) {
    StrPair::SetInternedStr((StrPair *)(this + 0xc),param_1);
  }
  else {
    StrPair::SetStr((StrPair *)(this + 0xc),param_1,0);
  }
  return;
}
