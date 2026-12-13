// 功能：功能未能确认；可见对 g_resource_lookup_data、g_printerr 的调用。
// 名称：FUN_00009190
// 地址：0x9190
// 组件：gresource
// 反编译器：Ghidra 12.2

void FUN_00009190(undefined4 param_1,undefined4 param_2)

{
  size_t local_18;
  size_t local_14;
  void *local_10;
  int local_c;

  local_c = g_resource_lookup_data(param_1,param_2,0,0);
  if (local_c == 0) {
    g_printerr("Can\'t find resource path %s\n",param_2);
  }
  else {
    local_10 = (void *)g_bytes_get_data(local_c,&local_18);
    local_14 = fwrite(local_10,1,local_18,stdout);
    if (local_14 < local_18) {
      g_printerr("Data truncated\n");
    }
    g_bytes_unref(local_c);
  }
  return;
}
