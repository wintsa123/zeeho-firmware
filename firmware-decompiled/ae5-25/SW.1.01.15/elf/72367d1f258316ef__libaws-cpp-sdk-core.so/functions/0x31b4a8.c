// 功能：调用 cJSON_AS4CPP_ParseWithLengthOpts 并返回其结果。
// 名称：cJSON_AS4CPP_ParseWithLength
// 地址：0x31b4a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_ParseWithLength(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = cJSON_AS4CPP_ParseWithLengthOpts(param_1,param_2,0,0);
  return uVar1;
}
