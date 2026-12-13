// 功能：构造 JsonValue 对象。
// 名称：JsonValue
// 地址：0x368590
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::JsonValue(cJSON*) */

JsonValue * __thiscall Aws::Utils::Json::JsonValue::JsonValue(JsonValue *this,cJSON *param_1)

{
  undefined4 uVar1;

  uVar1 = cJSON_AS4CPP_Duplicate(param_1,1);
  *(undefined4 *)this = uVar1;
  this[4] = (JsonValue)0x1;
  std::__cxx11::string::string((string *)(this + 8));
  return this;
}
