// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_slice_alloc、g_string_new，返回处理结果。
// 名称：FUN_0000c12c
// 地址：0xc12c
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 * FUN_0000c12c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)g_slice_alloc(8);
  uVar2 = g_string_new(0);
  *puVar1 = uVar2;
  puVar1[1] = param_1;
  return puVar1;
}
