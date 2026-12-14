// 功能：从 cJSON 数组按索引删除节点：先摘除，再调用 cJSON_Delete 释放
// 名称：cJSON_DeleteItemFromArray
// 地址：0x576072
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void cJSON_DeleteItemFromArray(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = cJSON_DetachItemFromArray(param_1,param_2);
  cJSON_Delete(uVar1);
  return;
}
