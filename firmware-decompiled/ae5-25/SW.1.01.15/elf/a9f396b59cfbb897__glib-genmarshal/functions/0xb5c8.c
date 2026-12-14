// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_free，返回处理结果。
// 名称：FUN_0000b5c8
// 地址：0xb5c8
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

undefined4 FUN_0000b5c8(undefined4 param_1)

{
  g_free(param_1);
  return 1;
}
