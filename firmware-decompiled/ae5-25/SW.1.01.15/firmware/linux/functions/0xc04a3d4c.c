// 功能：属性修改前的权限与合法性检查：按 ATTR_SIZE 校验新大小（inode_newsize_ok）、ATTR_MODE 需属主/CAP_FOWNER、ATTR_UID/GID 校验属主与组权限、ATTR_KILL_SUID/SGID 走 cap_inode_killpriv，成功返回 0。
// 名称：setattr_prepare
// 地址：0xc04a3d4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int setattr_prepare(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_98 [128];

  uVar3 = *param_2;
  iVar4 = *(int *)(param_1 + 0x28);
  if ((int)(uVar3 << 0x1c) < 0) {
    uVar2 = param_2[5];
    iVar1 = *(int *)(iVar4 + 0x34);
    bVar5 = *(uint *)(iVar4 + 0x30) < param_2[4];
    if ((int)((iVar1 - uVar2) - (uint)bVar5) < 0 ==
        (SBORROW4(iVar1,uVar2) != SBORROW4(iVar1 - uVar2,(uint)bVar5))) {
      if (*(int *)(iVar4 + 0xc) << 0x17 < 0) {
        return -0x1a;
      }
    }
    else {
      iVar1 = inode_newsize_ok_part_0(iVar4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  if ((int)(uVar3 << 0x16) < 0) {
LAB_c04a3dca:
    iVar4 = 0;
    if ((uVar3 & 0x4000) != 0) {
      iVar4 = cap_inode_killpriv(param_1);
      return iVar4;
    }
  }
  else {
    if ((int)(uVar3 << 0x1e) < 0) {
      if ((*(uint *)(iVar4 + 4) ==
           *(uint *)(*(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x308) +
                    0x1c)) && (param_2[2] == *(uint *)(iVar4 + 4))) {
        if ((uVar3 & 4) != 0) goto LAB_c04a3d9e;
        goto LAB_c04a3dba;
      }
      iVar1 = capable_wrt_inode_uidgid(iVar4,0);
      if (iVar1 != 0) goto LAB_c04a3de0;
    }
    else {
LAB_c04a3de0:
      if ((uVar3 & 4) != 0) {
        if (*(int *)(*(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x308) +
                    0x1c) == *(int *)(iVar4 + 4)) {
LAB_c04a3d9e:
          iVar1 = in_group_p(param_2[3]);
          if ((iVar1 != 0) || (*(uint *)(iVar4 + 8) == param_2[3])) goto LAB_c04a3dba;
          iVar1 = capable_wrt_inode_uidgid(iVar4,0);
        }
        else {
          iVar1 = capable_wrt_inode_uidgid(iVar4,0);
        }
        if (iVar1 == 0) goto LAB_c04a3e5a;
      }
LAB_c04a3dba:
      if ((int)(uVar3 << 0x1f) < 0) {
        iVar1 = inode_owner_or_capable(iVar4);
        if (iVar1 == 0) goto LAB_c04a3e5a;
        if ((uVar3 & 4) == 0) {
          uVar2 = *(uint *)(iVar4 + 8);
        }
        else {
          uVar2 = param_2[3];
        }
        iVar1 = in_group_p(uVar2);
        if ((iVar1 == 0) && (iVar1 = capable_wrt_inode_uidgid(iVar4,4), iVar1 == 0)) {
          *(ushort *)(param_2 + 1) = (ushort)param_2[1] & 0xfbff;
        }
      }
      if (((uVar3 & 0x10180) == 0) || (iVar4 = inode_owner_or_capable(iVar4), iVar4 != 0))
      goto LAB_c04a3dca;
    }
LAB_c04a3e5a:
    iVar4 = -1;
  }
  return iVar4;
}
