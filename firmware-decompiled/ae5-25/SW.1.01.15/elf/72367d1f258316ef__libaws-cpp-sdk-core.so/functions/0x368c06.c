// 功能：JsonValue::WithDouble：向 JSON 对象以指定键写入 double 值，返回当前 JsonValue。（参数：char const*, double）
// 名称：WithDouble
// 地址：0x368c06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithDouble(char const*, double) */

JsonValue * __thiscall
Aws::Utils::Json::JsonValue::WithDouble(JsonValue *this,char *param_1,double param_2)

{
  undefined4 uVar1;

  if (*(int *)this == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
    *(undefined4 *)this = uVar1;
  }
  uVar1 = cJSON_AS4CPP_CreateNumber(SUB84(param_2,0));
  FUN_00368972(*(undefined4 *)this,param_1,uVar1);
  return this;
}
