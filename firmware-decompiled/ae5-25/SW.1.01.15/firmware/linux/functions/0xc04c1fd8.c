// 功能：更新 inode mode 与 ACL 状态：posix_acl_equiv_mode(*param_3, &mode_tmp) 计算 ACL 等效 mode，失败返回负错误；equiv==0 时把 *acl 置 NULL（ACL 可丢弃）；若当前进程不在 inode 所属组且不具备 CAP_FSETID（capable_wrt_inode_uidgid），清除 mode 中 S_ISGID(0x400) 位；把 mode_tmp 写回 *param_2；返回 0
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
