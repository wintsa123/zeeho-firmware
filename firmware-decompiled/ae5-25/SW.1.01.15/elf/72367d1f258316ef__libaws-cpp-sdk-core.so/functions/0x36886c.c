// 功能：析构 JsonValue 对象。
// 名称：~JsonValue
// 地址：0x36886c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::~JsonValue() */

JsonValue * __thiscall Aws::Utils::Json::JsonValue::~JsonValue(JsonValue *this)

{
  Destroy(this);
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
