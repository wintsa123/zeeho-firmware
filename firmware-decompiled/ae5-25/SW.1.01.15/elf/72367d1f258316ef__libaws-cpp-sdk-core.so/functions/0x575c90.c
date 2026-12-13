// 功能：调用 FUN_00575be6 并返回其结果。
// 名称：cJSON_AddItemToObject
// 地址：0x575c90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AddItemToObject(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00575be6(param_1,param_2,param_3,&DAT_006881e8,0);
  return uVar1;
}
