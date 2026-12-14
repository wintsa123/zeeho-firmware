// 功能：以固定字段名向 CSM JSON 写入 64 位整型值（时间戳类字段）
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
