// 功能：功能未能确认；可见对 cJSON_AS4CPP_ReplaceItemViaPointer 的调用。
// 名称：cJSON_AS4CPP_ReplaceItemInArray
// 地址：0x31cbae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_ReplaceItemInArray(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0031c24c(param_1,param_2);
    uVar1 = cJSON_AS4CPP_ReplaceItemViaPointer(param_1,uVar1,param_3);
  }
  return uVar1;
}
