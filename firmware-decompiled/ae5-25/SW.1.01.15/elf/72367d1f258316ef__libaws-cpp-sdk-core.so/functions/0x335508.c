// 功能：功能未能确认；可见对 Aws::Utils::Json::JsonValue::WithInteger、Aws::Utils::Json::JsonValue::WithInt64 的调用。
// 名称：FUN_00335508
// 地址：0x335508
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00335508(JsonValue *param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  char *pcVar1;
  JsonValue *this;

  pcVar1 = (char *)Aws::Utils::Json::JsonValue::WithInteger(param_1,"AttemptCount",param_2);
  this = (JsonValue *)Aws::Utils::Json::JsonValue::WithInt64(pcVar1,CONCAT44(param_4,param_3));
  Aws::Utils::Json::JsonValue::WithInteger(this,"MaxRetriesExceeded",(uint)(param_5 != '\0'));
  return;
}
