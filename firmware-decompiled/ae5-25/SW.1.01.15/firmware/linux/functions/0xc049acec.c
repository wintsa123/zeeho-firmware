// 功能：open 前的访问模式检查：按 acc_mode 调用 inode_permission，O_TRUNC 需写权限并检查 append-only/immutable，O_DIRECTORY 要求目录、目录打开需写/执行权限，并做 inode_owner_or_capable 相关判定。
// 名称：may_open
// 地址：0xc049acec
// 组件：Linux
// 反编译器：Ghidra 12.2

int may_open(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;

  puVar5 = *(ushort **)(param_1[1] + 0x28);
  if (puVar5 == (ushort *)0x0) {
    return -2;
  }
  uVar3 = *puVar5 & 0xf000;
  if (uVar3 == 0x6000) {
LAB_c049ad1a:
    uVar2 = *(int *)(*param_1 + 8) << 0x1e;
    if (((int)uVar2 < 0) ||
       (uVar3 = *(int *)(*(int *)(*param_1 + 4) + 0x38) << 0x1d, (int)uVar3 < 0)) {
      return -0xd;
    }
  }
  else {
    uVar2 = param_3;
    uVar4 = param_3;
    if (uVar3 < 0x6001) {
      if (uVar3 == 0x4000) {
        if ((int)(param_2 << 0x1e) < 0) {
          return -0x15;
        }
        goto LAB_c049ad46;
      }
      if (0x4000 < uVar3) goto LAB_c049ad46;
      if (uVar3 != 0x1000) {
        if (uVar3 != 0x2000) goto LAB_c049ad46;
        goto LAB_c049ad1a;
      }
    }
    else {
      if (uVar3 == 0xa000) {
        return -0x28;
      }
      if (uVar3 != 0xc000) goto LAB_c049ad46;
    }
  }
  uVar4 = param_3 & 0xfffffdff;
  param_3 = uVar2;
LAB_c049ad46:
  iVar1 = inode_permission(puVar5,param_2 | 0x20,param_3,uVar3,param_4);
  if (iVar1 == 0) {
    if ((*(int *)(puVar5 + 6) << 0x1d < 0) &&
       ((((uVar4 & 3) != 0 && (-1 < (int)(uVar4 << 0x15))) || ((int)(uVar4 << 0x16) < 0)))) {
      return -1;
    }
    iVar1 = 0;
    if ((uVar4 & 0x40000) != 0) {
      uVar3 = inode_owner_or_capable(puVar5);
      return -((uVar3 ^ 1) & 0xff);
    }
  }
  return iVar1;
}
