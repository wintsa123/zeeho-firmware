// 功能：调用 cJSON_AS4CPP_ParseWithOpts 并返回其结果。
// 名称：cJSON_AS4CPP_Parse
// 地址：0x31b48c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_Parse(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = cJSON_AS4CPP_ParseWithOpts(param_1,0,0);
  return uVar1;
}
