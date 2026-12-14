// 功能：从 cJSON 对象按名称摘除节点：忽略大小写查找成员后脱离链表
// 名称：cJSON_DetachItemFromObject
// 地址：0x576094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_DetachItemFromObject(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = cJSON_GetObjectItem(param_1,param_2);
  uVar1 = cJSON_DetachItemViaPointer(param_1,uVar1);
  return uVar1;
}
