// 功能：功能未能确认；可见对 g_hash_table_foreach、g_hash_table_unref 的调用。
// 名称：FUN_0000fa50
// 地址：0xfa50
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 FUN_0000fa50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14 [2];
  undefined4 local_c;

  local_18 = param_1;
  FUN_0000f794(local_14);
  g_hash_table_foreach(param_1,FUN_0000f8d0,&local_18);
  local_c = FUN_0000b78c(local_14[0],param_2,0,param_3);
  g_hash_table_unref(local_14[0]);
  return local_c;
}
