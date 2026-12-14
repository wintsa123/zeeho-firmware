// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_slice_alloc、g_malloc0_n，返回处理结果。
// 名称：FUN_0000a960
// 地址：0xa960
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

undefined4 * FUN_0000a960(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)g_slice_alloc(8);
  uVar2 = g_malloc0_n(param_1,4);
  *puVar1 = uVar2;
  puVar1[1] = param_1;
  return puVar1;
}
