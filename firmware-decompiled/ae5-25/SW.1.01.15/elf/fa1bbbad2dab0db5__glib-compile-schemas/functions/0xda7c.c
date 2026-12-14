// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_slice_alloc、g_strdup、g_hash_table_new_full。
// 名称：FUN_0000da7c
// 地址：0xda7c
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0000da7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)g_slice_alloc(0x18);
  uVar2 = g_strdup(param_1);
  puVar1[1] = uVar2;
  uVar2 = g_strdup(param_2);
  puVar1[2] = uVar2;
  *puVar1 = param_3;
  uVar2 = g_strdup(param_4);
  puVar1[3] = uVar2;
  uVar2 = g_strdup(param_5);
  puVar1[4] = uVar2;
  uVar2 = g_hash_table_new_full(g_str_hash,g_str_equal,g_free,FUN_0000d67c);
  puVar1[5] = uVar2;
  return puVar1;
}
