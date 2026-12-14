// 功能：logger ioctl：处理获取日志缓冲大小、日志长度、下一条记录长度与清空等控制命令，并做权限检查。
// 名称：logger_ioctl
// 地址：0xc060d96c
// 组件：Linux
// 反编译器：Ghidra 12.2

int logger_ioctl(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  ushort *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_40;
  undefined1 auStack_3c [36];

  piVar3 = &iStack_40;
  if (*(int *)(param_1 + 0x20) << 0x1f < 0) {
    iVar8 = **(int **)(param_1 + 0x78);
  }
  else {
    iVar8 = *(int *)(param_1 + 0x78);
  }
  iVar9 = iVar8 + 0x3c;
  mutex_lock(iVar9);
  switch(param_2) {
  case 0xae01:
    iVar8 = *(int *)(iVar8 + 0x50);
    mutex_unlock(iVar9);
    return iVar8;
  case 0xae02:
    if (*(int *)(param_1 + 0x20) << 0x1f < 0) {
      uVar5 = *(uint *)(iVar8 + 0x48);
      uVar6 = *(uint *)(*(int *)(param_1 + 0x78) + 0xc);
      if (uVar5 < uVar6) {
        uVar5 = uVar5 + *(int *)(iVar8 + 0x50);
      }
      mutex_unlock(iVar9);
      return uVar5 - uVar6;
    }
    break;
  case 0xae03:
    if (*(int *)(param_1 + 0x20) << 0x1f < 0) {
      iVar1 = *(int *)(param_1 + 0x78);
      if (*(char *)(iVar1 + 0x10) == '\0') {
        iVar4 = get_next_entry_by_uid
                          (iVar8,*(undefined4 *)(iVar1 + 0xc),
                           *(undefined4 *)
                            (*(int *)(*(int *)(((uint)&iStack_40 & 0xffffe000) + 0xc) + 0x308) +
                            0x14));
        *(int *)(iVar1 + 0xc) = iVar4;
      }
      else {
        iVar4 = *(int *)(iVar1 + 0xc);
      }
      if (*(int *)(iVar8 + 0x48) == iVar4) {
        iVar7 = 0;
      }
      else {
        if (*(int *)(iVar1 + 0x14) < 2) {
          iVar7 = 0x20;
        }
        else {
          iVar7 = 0x28;
        }
        puVar2 = (ushort *)get_entry_header(iVar8,iVar4,&iStack_40);
        iVar7 = (uint)*puVar2 + iVar7;
      }
      goto LAB_c060d9f2;
    }
    break;
  case 0xae04:
    if (*(int *)(param_1 + 0x20) << 0x1e < 0) {
      iVar1 = in_egroup_p(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8));
      if (iVar1 == 0) {
        iVar7 = -1;
        iVar1 = capable(0x22);
        if (iVar1 == 0) goto LAB_c060d9f2;
      }
      piVar3 = (int *)*(int *)(iVar8 + 0x34);
      while ((int *)(iVar8 + 0x34) != piVar3) {
        piVar3[2] = *(undefined4 *)(iVar8 + 0x48);
        piVar3 = (int *)*piVar3;
      }
      *(undefined4 *)(iVar8 + 0x4c) = *(undefined4 *)(iVar8 + 0x48);
      mutex_unlock(iVar9);
      return 0;
    }
    break;
  case 0xae05:
    if (*(int *)(param_1 + 0x20) << 0x1f < 0) {
      iVar8 = *(int *)(*(int *)(param_1 + 0x78) + 0x14);
      mutex_unlock(iVar9);
      return iVar8;
    }
    break;
  case 0xae06:
    if (*(int *)(param_1 + 0x20) << 0x1f < 0) {
      iVar8 = *(int *)(param_1 + 0x78);
      uVar5 = *(uint *)(((uint)&iStack_40 & 0xffffe000) + 8);
      if (param_3 < 0xfffffffc && param_3 + 4 <= uVar5) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        iVar1 = arm_copy_from_user(&iStack_40,param_3,4);
        piVar3 = (int *)(auStack_3c + -iVar1);
        if (iVar1 == 0) {
          if (iStack_40 - 1U < 2) {
            *(int *)(iVar8 + 0x14) = iStack_40;
            iVar7 = 0;
            goto LAB_c060d9f2;
          }
          goto switchD_c060d99a_default;
        }
      }
      else {
        iVar1 = 4;
      }
      iVar7 = -0xe;
      __memzero(piVar3,iVar1);
      goto LAB_c060d9f2;
    }
    break;
  default:
switchD_c060d99a_default:
    iVar7 = -0x16;
    goto LAB_c060d9f2;
  }
  iVar7 = -9;
LAB_c060d9f2:
  mutex_unlock(iVar9);
  return iVar7;
}
