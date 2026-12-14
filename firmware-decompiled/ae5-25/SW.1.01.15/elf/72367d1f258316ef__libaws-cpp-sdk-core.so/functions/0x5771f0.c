// 功能：cJSON 释放包装：把 param_1 交给当前全局 free 钩子
// 名称：cJSON_free
// 地址：0x5771f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void cJSON_free(undefined4 param_1)

{
  (*DAT_006881ec)(param_1);
  return;
}
