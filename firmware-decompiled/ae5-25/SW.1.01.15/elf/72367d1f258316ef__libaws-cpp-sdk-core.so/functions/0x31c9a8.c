// 功能：按索引找到数组元素后从子链中摘除并返回该节点，不释放内存
// 名称：cJSON_AS4CPP_DetachItemFromArray
// 地址：0x31c9a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_DetachItemFromArray(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0031c24c(param_1,param_2);
    uVar1 = cJSON_AS4CPP_DetachItemViaPointer(param_1,uVar1);
  }
  return uVar1;
}
