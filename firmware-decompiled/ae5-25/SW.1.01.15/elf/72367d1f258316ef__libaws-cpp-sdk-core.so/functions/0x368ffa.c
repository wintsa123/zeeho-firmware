// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、WithObject 的调用。
// 名称：WithObject
// 地址：0x368ffa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithObject(std::__cxx11::string const&,
   Aws::Utils::Json::JsonValue&&) */

undefined4 __thiscall
Aws::Utils::Json::JsonValue::WithObject(JsonValue *this,string *param_1,JsonValue *param_2)

{
  char *pcVar1;
  type *ptVar2;
  undefined4 uVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  ptVar2 = std::move<Aws::Utils::Json::JsonValue&>(param_2);
  uVar3 = WithObject(this,pcVar1,(JsonValue *)ptVar2);
  return uVar3;
}
