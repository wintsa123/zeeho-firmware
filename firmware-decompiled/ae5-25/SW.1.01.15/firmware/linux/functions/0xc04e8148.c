// 功能：功能未能确认；FUSE的获取路径（fuse_ctl_file_conn_get），调用 mutex_lock、fuse_conn_get、mutex_unlock。
// 名称：fuse_ctl_file_conn_get
// 地址：0xc04e8148
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_ctl_file_conn_get(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  mutex_lock(&DAT_c081a2a0);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x120);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = fuse_conn_get(iVar2);
  }
  mutex_unlock(&DAT_c081a2a0);
  return uVar1;
}
