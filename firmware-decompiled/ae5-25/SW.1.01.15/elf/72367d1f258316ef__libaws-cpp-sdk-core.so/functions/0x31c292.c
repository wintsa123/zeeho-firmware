// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：cJSON_AS4CPP_GetArrayItem
// 地址：0x31c292
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_GetArrayItem(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0031c24c(param_1,param_2);
  }
  return uVar1;
}
