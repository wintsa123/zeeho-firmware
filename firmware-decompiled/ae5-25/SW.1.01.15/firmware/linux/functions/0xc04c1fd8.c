// 功能：功能未能确认；可见对 posix_acl_equiv_mode、capable_wrt_inode_uidgid 的调用。
// 名称：posix_acl_update_mode
// 地址：0xc04c1fd8
// 组件：Linux
// 反编译器：Ghidra 12.2

int posix_acl_update_mode(ushort *param_1,ushort *param_2,undefined4 *param_3)

{
  int iVar1;
  ushort uStack_12;

  uStack_12 = *param_1;
  iVar1 = posix_acl_equiv_mode(*param_3,&uStack_12);
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      *param_3 = 0;
    }
    iVar1 = in_group_p(*(undefined4 *)(param_1 + 4));
    if ((iVar1 == 0) && (iVar1 = capable_wrt_inode_uidgid(param_1,4), iVar1 == 0)) {
      uStack_12 = uStack_12 & 0xfbff;
    }
    iVar1 = 0;
    *param_2 = uStack_12;
  }
  return iVar1;
}
