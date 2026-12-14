// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_free。
// 名称：FUN_0000b8dc
// 地址：0xb8dc
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void FUN_0000b8dc(undefined4 *param_1)

{
  g_free(*param_1);
  g_free(param_1[1]);
  g_free(param_1);
  return;
}
