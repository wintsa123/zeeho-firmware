// 功能：析构 JsonObject 对象。
// 名称：~JsonObject
// 地址：0x3e8b9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::~JsonObject() */

JsonObject * __thiscall Aws::Crt::JsonObject::~JsonObject(JsonObject *this)

{
  aws_json_value_destroy(*(undefined4 *)this);
  return this;
}
