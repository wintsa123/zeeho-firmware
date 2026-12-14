// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_slice_alloc0、g_strdup、FUN_0000a5b0、g_hash_table_insert，返回处理结果。
// 名称：FUN_0000a624
// 地址：0xa624
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

undefined4 * FUN_0000a624(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)g_slice_alloc0(0x24);
  uVar2 = g_strdup(param_2);
  *puVar1 = uVar2;
  uVar2 = FUN_0000a5b0(param_2);
  puVar1[1] = uVar2;
  uVar2 = g_strdup(param_2);
  g_hash_table_insert(param_1,uVar2,puVar1);
  return puVar1;
}
