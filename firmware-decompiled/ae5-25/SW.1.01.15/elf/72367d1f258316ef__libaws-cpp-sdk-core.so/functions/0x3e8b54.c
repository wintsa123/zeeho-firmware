// 功能：构造 JsonObject 对象。
// 名称：JsonObject
// 地址：0x3e8b54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::JsonObject(Aws::Crt::JsonObject const&) */

JsonObject * __thiscall Aws::Crt::JsonObject::JsonObject(JsonObject *this,JsonObject *param_1)

{
  JsonObject(this,*(aws_json_value **)param_1);
  return this;
}
