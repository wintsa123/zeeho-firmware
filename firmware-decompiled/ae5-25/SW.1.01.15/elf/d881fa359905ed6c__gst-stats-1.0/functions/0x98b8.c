// 功能：功能未能确认；可见对 g_hash_table_lookup、g_slice_alloc0 的调用。
// 名称：FUN_000098b8
// 地址：0x98b8
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

undefined8 * FUN_000098b8(undefined4 param_1)

{
  undefined8 *local_c;

  local_c = (undefined8 *)g_hash_table_lookup(DAT_0001641c,param_1);
  if (local_c == (undefined8 *)0x0) {
    local_c = (undefined8 *)g_slice_alloc0(0x10);
    *local_c = 0xffffffffffffffff;
    g_hash_table_insert(DAT_0001641c,param_1,local_c);
  }
  return local_c;
}
