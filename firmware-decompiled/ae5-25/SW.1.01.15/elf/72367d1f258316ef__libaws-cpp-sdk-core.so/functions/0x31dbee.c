// 功能：cJSON 默认 malloc 包装：调用全局分配钩子或 malloc 分配指定字节数
// 名称：cJSON_AS4CPP_malloc
// 地址：0x31dbee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_malloc(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = (*DAT_00671560)(param_1);
  return uVar1;
}
