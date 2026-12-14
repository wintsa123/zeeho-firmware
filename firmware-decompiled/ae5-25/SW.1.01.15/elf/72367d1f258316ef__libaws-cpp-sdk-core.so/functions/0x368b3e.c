// 功能：JsonValue::AsInteger：把 JsonValue 重建为整数 cJSON 数值节点。
// 名称：AsInteger
// 地址：0x368b3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::AsInteger(int) */

JsonValue * __thiscall Aws::Utils::Json::JsonValue::AsInteger(JsonValue *this,int param_1)

{
  undefined4 uVar1;
  uint in_fpscr;
  undefined8 uVar2;

  Destroy(this);
  uVar2 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = cJSON_AS4CPP_CreateNumber((int)uVar2);
  *(undefined4 *)this = uVar1;
  return this;
}
