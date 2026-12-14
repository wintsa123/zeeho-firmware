// 功能：按索引摘除数组元素并调用递归删除释放该节点
// 名称：cJSON_AS4CPP_DeleteItemFromArray
// 地址：0x31c9dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void cJSON_AS4CPP_DeleteItemFromArray(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = cJSON_AS4CPP_DetachItemFromArray(param_1,param_2);
  cJSON_AS4CPP_Delete(uVar1);
  return;
}
