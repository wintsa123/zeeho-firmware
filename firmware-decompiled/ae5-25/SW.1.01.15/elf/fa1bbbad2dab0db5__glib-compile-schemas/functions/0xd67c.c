// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_variant_type_free、g_free、g_string_free、g_variant_unref、g_slice_free1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000d67c
// 地址：0xd67c
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000d67c(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    g_variant_type_free(*(undefined4 *)(param_1 + 4));
  }
  g_free(*(undefined4 *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x14) != 0) {
    g_string_free(*(undefined4 *)(param_1 + 0x14),1);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    g_variant_unref(*(undefined4 *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    g_string_free(*(undefined4 *)(param_1 + 0x1c),1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    g_variant_unref(*(undefined4 *)(param_1 + 0x28));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    g_variant_unref(*(undefined4 *)(param_1 + 0x2c));
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    g_variant_unref(*(undefined4 *)(param_1 + 0x40));
  }
  g_slice_free1(0x44,param_1);
  return;
}
