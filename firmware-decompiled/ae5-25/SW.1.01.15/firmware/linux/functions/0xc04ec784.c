// 功能：确保 overlay dentry 完成 copy-up：在覆盖凭证下检查路径类型，已在 upper 直接返回；否则向上寻找已有 upper 的祖先，从该层起逐级对下层对象调用 ovl_copy_up_one 复制副本，最后重估状态并还原凭证。
// 名称：ovl_copy_up
// 地址：0xc04ec784
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_copy_up(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [84];

  uVar1 = ovl_override_creds(*(undefined4 *)(param_1 + 0x5c));
  iVar2 = ovl_path_type(param_1);
  while( true ) {
    if (iVar2 << 0x1e < 0) {
      revert_creds(uVar1);
      return 0;
    }
    if (param_1 != 0) {
      lockref_get(param_1 + 0x54);
    }
    iVar2 = param_1;
    while( true ) {
      iVar3 = dget_parent(iVar2);
      uVar4 = ovl_path_type();
      if ((uVar4 & 2) != 0) break;
      dput(iVar2);
      iVar2 = iVar3;
    }
    ovl_path_lower(iVar2,auStack_78);
    iVar5 = vfs_getattr(auStack_78,auStack_70);
    if (iVar5 != 0) break;
    iVar5 = ovl_copy_up_one(iVar3,iVar2,auStack_78,auStack_70);
    dput(iVar3);
    dput(iVar2);
    if (iVar5 != 0) goto LAB_c04ec7e6;
    iVar2 = ovl_path_type(param_1);
  }
  dput(iVar3);
  dput(iVar2);
LAB_c04ec7e6:
  revert_creds(uVar1);
  return iVar5;
}
