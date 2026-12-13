// 功能：功能未能确认；可见对 fuse_ctl_file_conn_get、fuse_abort_conn 的调用。
// 名称：fuse_conn_abort_write
// 地址：0xc04e81c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_conn_abort_write(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = fuse_ctl_file_conn_get();
  if (iVar1 != 0) {
    fuse_abort_conn();
    fuse_conn_put(iVar1);
  }
  return param_3;
}
