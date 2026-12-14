// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_free、g_variant_unref、g_hash_table_unref、g_slice_free1，根据条件分支处理。
// 名称：FUN_0000a4c0
// 地址：0xa4c0
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void FUN_0000a4c0(undefined4 *param_1)

{
  g_free(*param_1);
  if (param_1[6] != 0) {
    g_variant_unref(param_1[6]);
  }
  if (param_1[7] != 0) {
    g_hash_table_unref(param_1[7]);
  }
  g_slice_free1(0x24,param_1);
  return;
}
