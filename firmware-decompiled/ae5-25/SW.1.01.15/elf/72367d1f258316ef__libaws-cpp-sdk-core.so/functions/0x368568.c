// 功能：构造 JsonValue 对象。
// 名称：JsonValue
// 地址：0x368568
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::JsonValue() */

JsonValue * __thiscall Aws::Utils::Json::JsonValue::JsonValue(JsonValue *this)

{
  this[4] = (JsonValue)0x1;
  std::__cxx11::string::string((string *)(this + 8));
  *(undefined4 *)this = 0;
  return this;
}
