// 功能：功能未能确认；可见对 cJSON_IsInvalid、cJSON_Delete 的调用。
// 名称：aws_json_value_destroy
// 地址：0x568988
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_json_value_destroy(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = cJSON_IsInvalid(param_1), iVar1 == 0)) {
    cJSON_Delete(param_1);
  }
  return;
}
