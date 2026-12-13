// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_006881ec 的调用。
// 名称：cJSON_free
// 地址：0x5771f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void cJSON_free(undefined4 param_1)

{
  (*DAT_006881ec)(param_1);
  return;
}
