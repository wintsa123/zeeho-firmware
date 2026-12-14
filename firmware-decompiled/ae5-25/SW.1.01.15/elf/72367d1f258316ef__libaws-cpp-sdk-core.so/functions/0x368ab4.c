// 功能：JsonValue::AsBool：销毁旧值并把 JsonValue 重建为 cJSON 布尔节点。
// 名称：AsBool
// 地址：0x368ab4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::AsBool(bool) */

JsonValue * __thiscall Aws::Utils::Json::JsonValue::AsBool(JsonValue *this,bool param_1)

{
  undefined4 uVar1;

  Destroy(this);
  uVar1 = cJSON_AS4CPP_CreateBool(param_1);
  *(undefined4 *)this = uVar1;
  return this;
}
