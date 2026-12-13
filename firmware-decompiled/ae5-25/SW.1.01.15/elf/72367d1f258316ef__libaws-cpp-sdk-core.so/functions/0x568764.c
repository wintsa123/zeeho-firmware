// 功能：功能未能确认；可见对 cJSON_IsInvalid、cJSON_IsString 的调用。
// 名称：aws_json_value_is_string
// 地址：0x568764
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_json_value_is_string(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = cJSON_IsInvalid(param_1);
  if (iVar1 == 0) {
    iVar1 = cJSON_IsString(param_1);
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
