// 功能：功能未能确认；可见对 cJSON_IsArray、cJSON_IsInvalid 的调用。
// 名称：aws_json_value_add_array_element
// 地址：0x568534
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_value_add_array_element(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = cJSON_IsArray(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_00568074(0x22);
  }
  else {
    iVar1 = cJSON_IsInvalid(param_2);
    if (iVar1 == 0) {
      cJSON_AddItemToArray(param_1,param_2);
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00568074(0x22);
    }
  }
  return uVar2;
}
