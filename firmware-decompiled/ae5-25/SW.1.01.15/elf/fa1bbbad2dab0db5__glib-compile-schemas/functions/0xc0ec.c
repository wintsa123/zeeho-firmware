// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_string_free、g_slice_free1。
// 名称：FUN_0000c0ec
// 地址：0xc0ec
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000c0ec(undefined4 *param_1)

{
  g_string_free(*param_1,1);
  g_slice_free1(8,param_1);
  return;
}
