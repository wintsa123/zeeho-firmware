// 功能：功能未能确认；可见对 Aws::Utils::Json::JsonValue::WithString、Aws::Utils::Json::JsonValue::WithInt64 的调用。
// 名称：FUN_0033555c
// 地址：0x33555c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0033555c(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  pcVar1 = (char *)Aws::Utils::Json::JsonValue::WithString(param_1,(string *)&DAT_0057e2d0);
  Aws::Utils::Json::JsonValue::WithInt64(pcVar1,CONCAT44(param_4,param_3));
  return;
}
