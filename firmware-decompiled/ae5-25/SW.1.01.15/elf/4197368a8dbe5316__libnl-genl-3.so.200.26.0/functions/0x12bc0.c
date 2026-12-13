// 功能：功能未能确认；可见对 genl_ctrl_alloc_cache、nl_cache_free 的调用。
// 名称：genl_ops_resolve
// 地址：0x12bc0
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int genl_ops_resolve(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14 [2];

  iVar1 = genl_ctrl_alloc_cache(param_1,local_14);
  if (-1 < iVar1) {
    iVar1 = FUN_00012938(local_14[0],param_2);
    nl_cache_free(local_14[0]);
  }
  return iVar1;
}
