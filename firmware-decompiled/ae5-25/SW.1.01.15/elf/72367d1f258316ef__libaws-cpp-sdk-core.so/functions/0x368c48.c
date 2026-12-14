// 功能：JsonValue::WithDouble：向 JSON 对象以指定键写入 double 值，返回当前 JsonValue。（参数：std::__cxx11::string const&, double）
// 名称：WithDouble
// 地址：0x368c48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithDouble(std::__cxx11::string const&, double) */

undefined4 Aws::Utils::Json::JsonValue::WithDouble(string *param_1,double param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  uVar2 = WithDouble((JsonValue *)param_1,pcVar1,param_2);
  return uVar2;
}
