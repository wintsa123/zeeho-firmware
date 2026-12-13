// 功能：功能未能确认；可见对 cJSON_IsArray、cJSON_GetArraySize 的调用。
// 名称：aws_json_value_remove_array_element
// 地址：0x56860a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_value_remove_array_element(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = cJSON_IsArray(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_00568074(0x22);
  }
  else {
    uVar3 = cJSON_GetArraySize(param_1);
    if (uVar3 < param_2) {
      uVar2 = FUN_00568074(10);
    }
    else {
      cJSON_DeleteItemFromArray(param_1,param_2);
      uVar2 = 0;
    }
  }
  return uVar2;
}
