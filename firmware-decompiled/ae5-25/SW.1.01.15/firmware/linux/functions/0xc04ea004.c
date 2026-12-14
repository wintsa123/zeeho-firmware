// 功能：overlay inode 权限检查：从 +0x120 取出真实 inode（为空返回 EIO），先做 generic_permission，再以覆盖凭证对真实 inode 执行 inode_permission，并对非目录/普通/链接类型调整权限掩码。
// 名称：ovl_permission
// 地址：0xc04ea004
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_permission(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;

  uVar4 = *(uint *)(param_1 + 0x120);
  puVar5 = (ushort *)(uVar4 & 0xfffffffe);
  if (puVar5 == (ushort *)0x0) {
    if ((int)(param_2 << 0x18) < 0) {
      iVar1 = -10;
    }
    else {
      iVar1 = -10;
      warn_slowpath_null("fs/overlayfs/inode.c",0x83);
    }
  }
  else {
    iVar1 = generic_permission();
    if (iVar1 == 0) {
      uVar2 = ovl_override_creds(*(undefined4 *)(param_1 + 0x1c));
      if (((-1 < (int)(uVar4 << 0x1f)) &&
          (uVar3 = *puVar5 & 0xf000,
          uVar3 != 0xc000 && ((*puVar5 & 0xb000) != 0x2000 && uVar3 != 0x1000))) &&
         ((int)(param_2 << 0x1e) < 0)) {
        param_2 = param_2 & 0xfffffff5 | 4;
      }
      iVar1 = inode_permission(puVar5,param_2);
      revert_creds(uVar2);
      return iVar1;
    }
  }
  return iVar1;
}
