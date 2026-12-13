// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、WithString 的调用。
// 名称：WithString
// 地址：0x3689f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithString(std::__cxx11::string const&, std::__cxx11::string const&)
    */

undefined4 Aws::Utils::Json::JsonValue::WithString(string *param_1,string *param_2)

{
  string *psVar1;
  undefined4 uVar2;

  psVar1 = (string *)std::__cxx11::string::c_str();
  uVar2 = WithString((char *)param_1,psVar1);
  return uVar2;
}
