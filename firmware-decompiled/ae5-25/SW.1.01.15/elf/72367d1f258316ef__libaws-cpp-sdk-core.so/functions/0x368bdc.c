// 功能：JsonValue::AsInt64：把 JsonValue 重建为 64 位整数 cJSON 数值节点。
// 名称：AsInt64
// 地址：0x368bdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::AsInt64(long long) */

JsonValue * Aws::Utils::Json::JsonValue::AsInt64(longlong param_1)

{
  JsonValue *this;
  undefined4 uVar1;
  undefined4 in_r2;
  undefined4 in_r3;

  this = (JsonValue *)param_1;
  Destroy(this);
  uVar1 = cJSON_AS4CPP_CreateInt64(in_r2,in_r3);
  *(undefined4 *)this = uVar1;
  return this;
}
