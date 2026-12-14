// 功能：把 POSIX ACL 写入 upper 的 xattr：先用 posix_acl_to_xattr 计算大小并分配缓冲，序列化 ACL 后调用 vfs_setxattr（XATTR_CREATE 标志）写入指定名称。
// 名称：ovl_set_upper_acl.part.0
// 地址：0xc04ea77c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_set_upper_acl_part_0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = posix_acl_to_xattr(0,param_3,0);
  iVar2 = __kmalloc(uVar1,0x24000c0);
  if (iVar2 == 0) {
    iVar3 = -0xc;
  }
  else {
    iVar3 = posix_acl_to_xattr(&DAT_c0808774,param_3,iVar2,uVar1);
    if (-1 < iVar3) {
      iVar3 = vfs_setxattr(param_1,param_2,iVar2,iVar3,1);
    }
    kfree(iVar2);
  }
  return iVar3;
}
