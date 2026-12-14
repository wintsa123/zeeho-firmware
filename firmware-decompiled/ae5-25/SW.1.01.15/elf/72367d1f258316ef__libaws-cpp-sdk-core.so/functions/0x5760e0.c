// 功能：从 cJSON 对象按名称删除节点：忽略大小写摘除后释放节点
// 名称：cJSON_DeleteItemFromObject
// 地址：0x5760e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void cJSON_DeleteItemFromObject(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = cJSON_DetachItemFromObject(param_1,param_2);
  cJSON_Delete(uVar1);
  return;
}
