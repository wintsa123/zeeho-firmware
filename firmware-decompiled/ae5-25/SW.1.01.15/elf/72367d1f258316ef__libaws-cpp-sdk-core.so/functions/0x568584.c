// 功能：功能未能确认；可见对 cJSON_IsArray、cJSON_GetArraySize 的调用。
// 名称：aws_json_get_array_element
// 地址：0x568584
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_get_array_element(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = cJSON_IsArray(param_1);
  if (iVar1 == 0) {
    FUN_00568074(0x22);
    uVar3 = 0;
  }
  else {
    uVar2 = cJSON_GetArraySize(param_1);
    if (uVar2 < param_2) {
      FUN_00568074(10);
      uVar3 = 0;
    }
    else {
      uVar3 = cJSON_GetArrayItem(param_1,param_2);
    }
  }
  return uVar3;
}
