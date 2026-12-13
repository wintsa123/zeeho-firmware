// 功能：功能未能确认；FUSE的设置路径（fuse_set_acl），调用 fuse_removexattr、__kmalloc、posix_acl_to_xattr。
// 名称：fuse_set_acl
// 地址：0xc04e899c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_set_acl(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;

  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  if ((-1 < (int)((uint)*(byte *)(iVar2 + 0xb4) << 0x1e)) ||
     ((int)((uint)*(byte *)(iVar2 + 0xb1) << 0x1a) < 0)) {
    return -0x5f;
  }
  if (param_3 == 0x8000) {
    pcVar4 = "system.posix_acl_access";
  }
  else {
    if (param_3 != 0x4000) {
      return -0x16;
    }
    pcVar4 = "system.posix_acl_default";
  }
  if (param_2 == 0) {
    iVar2 = fuse_removexattr(param_1,pcVar4);
  }
  else {
    uVar3 = *(int *)(param_2 + 0xc) * 8 + 4;
    if (0x1000 < uVar3) {
      return -7;
    }
    iVar1 = __kmalloc(uVar3,0x24000c0);
    if (iVar1 == 0) {
      return -0xc;
    }
    iVar2 = posix_acl_to_xattr(&DAT_c0808774,param_2,iVar1,uVar3);
    if (iVar2 < 0) {
      kfree(iVar1);
      return iVar2;
    }
    iVar2 = fuse_setxattr(param_1,pcVar4,iVar1,uVar3,0);
    kfree(iVar1);
  }
  forget_all_cached_acls(param_1);
  fuse_invalidate_attr(param_1);
  return iVar2;
}
