// 功能：功能未能确认；可见对 cJSON_IsInvalid、cJSON_Duplicate 的调用。
// 名称：aws_json_value_duplicate
// 地址：0x568722
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_json_value_duplicate(undefined4 param_1)

{
  int iVar1;

  iVar1 = cJSON_IsInvalid(param_1);
  if (iVar1 == 0) {
    iVar1 = cJSON_Duplicate(param_1,1);
    if (iVar1 == 0) {
      FUN_00568074(0x22);
    }
  }
  else {
    FUN_00568074(0x22);
    iVar1 = 0;
  }
  return iVar1;
}
