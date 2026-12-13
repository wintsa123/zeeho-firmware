// 功能：功能未能确认；FUSE的写入路径（fuse_conn_congestion_threshold_write），调用 fuse_conn_limit_write_constprop_0、fuse_ctl_file_conn_get、fuse_conn_put。
// 名称：fuse_conn_congestion_threshold_write
// 地址：0xc04e8320
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fuse_conn_congestion_threshold_write
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_14;

  iVar1 = fuse_conn_limit_write_constprop_0(param_2,param_3,param_4,&uStack_14,_DAT_c0845d48);
  if ((iVar1 < 1) || (iVar2 = fuse_ctl_file_conn_get(param_1), iVar2 == 0)) {
    return iVar1;
  }
  *(undefined4 *)(iVar2 + 0x80) = uStack_14;
  fuse_conn_put();
  return iVar1;
}
