// 功能：功能未能确认；可见对 g_file_get_contents、g_bytes_new_take 的调用。
// 名称：FUN_00008ee8
// 地址：0x8ee8
// 组件：gresource
// 反编译器：Ghidra 12.2

undefined4 FUN_00008ee8(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0;
  iVar1 = g_file_get_contents(param_1,&local_14,&local_18,0);
  if (iVar1 != 0) {
    local_10 = g_bytes_new_take(local_14,local_18);
    local_c = g_resource_new_from_data(local_10,0);
    g_bytes_unref(local_10);
  }
  return local_c;
}
