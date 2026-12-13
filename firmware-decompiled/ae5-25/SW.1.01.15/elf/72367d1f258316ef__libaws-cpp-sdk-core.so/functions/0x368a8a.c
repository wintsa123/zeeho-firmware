// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、WithBool 的调用。
// 名称：WithBool
// 地址：0x368a8a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithBool(std::__cxx11::string const&, bool) */

undefined4 __thiscall
Aws::Utils::Json::JsonValue::WithBool(JsonValue *this,string *param_1,bool param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  uVar2 = WithBool(this,pcVar1,param_2);
  return uVar2;
}
