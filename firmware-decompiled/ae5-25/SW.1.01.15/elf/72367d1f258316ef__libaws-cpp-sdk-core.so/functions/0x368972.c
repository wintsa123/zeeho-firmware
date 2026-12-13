// 功能：功能未能确认；可见对 cJSON_AS4CPP_GetObjectItemCaseSensitive、cJSON_AS4CPP_AddItemToObject 的调用。
// 名称：FUN_00368972
// 地址：0x368972
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00368972(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_GetObjectItemCaseSensitive(param_1,param_2);
  if (iVar1 == 0) {
    cJSON_AS4CPP_AddItemToObject(param_1,param_2,param_3);
  }
  else {
    cJSON_AS4CPP_ReplaceItemInObjectCaseSensitive(param_1,param_2,param_3);
  }
  return;
}
