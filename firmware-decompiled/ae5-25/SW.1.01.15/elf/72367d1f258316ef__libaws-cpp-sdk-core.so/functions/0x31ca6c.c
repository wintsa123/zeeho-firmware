// 功能：功能未能确认；可见对 cJSON_AS4CPP_DetachItemFromObjectCaseSensitive、cJSON_AS4CPP_Delete 的调用。
// 名称：cJSON_AS4CPP_DeleteItemFromObjectCaseSensitive
// 地址：0x31ca6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void cJSON_AS4CPP_DeleteItemFromObjectCaseSensitive(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = cJSON_AS4CPP_DetachItemFromObjectCaseSensitive(param_1,param_2);
  cJSON_AS4CPP_Delete(uVar1);
  return;
}
