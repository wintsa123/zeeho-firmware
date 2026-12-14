// 功能：JsonValue::WithInt64：向 JSON 对象以指定键写入 64 位整数，返回当前 JsonValue。（参数：std::__cxx11::string const&, long long）
// 名称：WithInt64
// 地址：0x368bb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithInt64(std::__cxx11::string const&, long long) */

undefined4 Aws::Utils::Json::JsonValue::WithInt64(string *param_1,longlong param_2)

{
  undefined4 uVar1;

  std::__cxx11::string::c_str();
  uVar1 = WithInt64((char *)param_1,param_2);
  return uVar1;
}
