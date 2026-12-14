// 功能：在 cJSON 数组按索引替换元素：负索引返回 0，否则定位子节点并调用 ReplaceItemViaPointer
// 名称：cJSON_ReplaceItemInArray
// 地址：0x576268
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_ReplaceItemInArray(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00575968(param_1,param_2);
    uVar1 = cJSON_ReplaceItemViaPointer(param_1,uVar1,param_3);
  }
  return uVar1;
}
