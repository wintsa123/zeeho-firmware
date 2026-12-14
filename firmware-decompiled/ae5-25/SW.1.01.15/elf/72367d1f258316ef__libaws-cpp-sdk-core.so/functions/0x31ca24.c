// 功能：按名称区分大小写查找对象成员并摘除返回
// 名称：cJSON_AS4CPP_DetachItemFromObjectCaseSensitive
// 地址：0x31ca24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_DetachItemFromObjectCaseSensitive(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = cJSON_AS4CPP_GetObjectItemCaseSensitive(param_1,param_2);
  uVar1 = cJSON_AS4CPP_DetachItemViaPointer(param_1,uVar1);
  return uVar1;
}
