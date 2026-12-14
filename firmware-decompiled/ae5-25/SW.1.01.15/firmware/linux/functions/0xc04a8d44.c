// 功能：检查 xattr 操作权限：区分读/写；security./system. 前缀放行；trusted. 需 CAP_SYS_ADMIN；user. 前缀仅普通文件/目录可写，并对 user. ACL 额外做属主检查；其余回退 inode_permission
// 名称：xattr_permission
// 地址：0xc04a8d44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xattr_permission(ushort *param_1,char *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = param_3 & 2;
  if ((uVar3 == 0) ||
     ((((*(uint *)(param_1 + 6) & 0xc) == 0 && (*(int *)(param_1 + 2) != -1)) &&
      (*(int *)(param_1 + 4) != -1)))) {
    iVar1 = strncmp(param_2,"security.",9);
    if ((iVar1 == 0) || (iVar1 = strncmp(param_2,"system.",7), iVar1 == 0)) {
      return 0;
    }
    iVar1 = strncmp(param_2,"trusted.",8);
    if (iVar1 == 0) {
      iVar1 = capable(0x15);
      if (iVar1 != 0) {
        return 0;
      }
    }
    else {
      iVar1 = strncmp(param_2,"user.",5);
      if (iVar1 != 0) {
LAB_c04a8dd6:
        uVar2 = inode_permission(param_1,param_3);
        return uVar2;
      }
      if (((*param_1 & 0xf000) + 0xc000 & 0xb000) == 0) {
        if ((uVar3 != 0 && (*param_1 & 0xf200) == 0x4200) &&
           (iVar1 = inode_owner_or_capable(param_1), iVar1 == 0)) {
          return 0xffffffff;
        }
        goto LAB_c04a8dd6;
      }
    }
    if (uVar3 == 0) {
      return 0xffffffc3;
    }
  }
  return 0xffffffff;
}
