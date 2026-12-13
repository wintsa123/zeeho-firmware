// 功能：功能未能确认；可见对 cJSON_IsArray、cJSON_GetArraySize 的调用。
// 名称：aws_json_get_array_size
// 地址：0x5685d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_get_array_size(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = cJSON_IsArray(param_1);
  if (iVar1 == 0) {
    FUN_00568074(0x22);
    uVar2 = 0;
  }
  else {
    uVar2 = cJSON_GetArraySize(param_1);
  }
  return uVar2;
}
