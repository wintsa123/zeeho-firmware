// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace、parse 的调用。
// 名称：parse
// 地址：0x707c0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::parse(std::__cxx11::string const&, Json::Value&, bool) */

void __thiscall Json::Reader::parse(Reader *this,string *param_1,Value *param_2,bool param_3)

{
  std::__cxx11::string::_M_replace((uint)(this + 0x50),0,*(char **)(this + 0x54),*(uint *)param_1);
  parse(this,*(char **)(this + 0x50),*(char **)(this + 0x50) + *(int *)(this + 0x54),param_2,param_3
       );
  return;
}
