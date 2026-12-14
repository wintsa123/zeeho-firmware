// 功能：JsonValue::WithObject：向 JSON 对象以指定键写入对象值，复制或移动传入 JsonValue 的子节点。（参数：char const*, Aws::Utils::Json::JsonValue const&）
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
