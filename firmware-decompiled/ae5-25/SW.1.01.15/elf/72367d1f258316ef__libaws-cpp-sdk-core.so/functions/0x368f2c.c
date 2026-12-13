// 功能：功能未能确认；可见对 cJSON_AS4CPP_CreateObject、cJSON_AS4CPP_Duplicate 的调用。
// 名称：WithObject
// 地址：0x368f2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithObject(char const*, Aws::Utils::Json::JsonValue const&) */

JsonValue * __thiscall
Aws::Utils::Json::JsonValue::WithObject(JsonValue *this,char *param_1,JsonValue *param_2)

{
  undefined4 uVar1;

  if (*(int *)this == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
    *(undefined4 *)this = uVar1;
  }
  if (*(int *)param_2 == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
  }
  else {
    uVar1 = cJSON_AS4CPP_Duplicate(*(undefined4 *)param_2,1);
  }
  FUN_00368972(*(undefined4 *)this,param_1,uVar1);
  return this;
}
