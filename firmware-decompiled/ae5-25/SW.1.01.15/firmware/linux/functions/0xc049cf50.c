// 功能：fcntl(2) 系统调用分发：处理 F_DUPFD/F_DUPFD_CLOEXEC、F_GETFD/F_SETFD、F_GETFL/F_SETFL、F_GETLK/F_SETLK/F_SETLKW、F_SETOWN/F_SETOWN_EX/F_GETOWN_EX、F_SETLEASE/F_GETLEASE、F_SETPIPE_SZ/F_GETPIPE_SZ 及 F_GETOWN，调用文件系统 fcntl/pipe_fcntl/shmem_fcntl，最后走 file->f_op->fcntl。
// 名称：do_fcntl
// 地址：0xc049cf50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int do_fcntl(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  ushort *puVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uStack_18;
  undefined4 uStack_14;

  puVar5 = &uStack_18;
  if (0x10 < param_2) {
    switch(param_2) {
    case 0x400:
      iVar2 = fcntl_setlease(param_1,param_4,param_3);
      return iVar2;
    case 0x401:
      iVar2 = fcntl_getlease(param_4);
      return iVar2;
    case 0x406:
      iVar2 = f_dupfd(param_3,param_4,0x80000);
      return iVar2;
    case 0x407:
    case 0x408:
      iVar2 = pipe_fcntl(param_4,param_2,param_3);
      return iVar2;
    case 0x409:
    case 0x40a:
      iVar2 = shmem_fcntl(param_4,param_2,param_3);
      return iVar2;
    }
    goto switchD_c049cf62_caseD_c;
  }
  switch(param_2) {
  case 0:
    iVar2 = f_dupfd(param_3,param_4,0);
    break;
  case 1:
    iVar2 = get_close_on_exec();
    break;
  case 2:
    set_close_on_exec(param_1,param_3 & 1);
    iVar2 = 0;
    break;
  case 3:
    iVar2 = *(int *)(param_4 + 0x1c);
    break;
  case 4:
    puVar1 = *(ushort **)(param_4 + 0x10);
    if (((int)((param_3 ^ *(uint *)(param_4 + 0x1c)) << 0x15) < 0) &&
       (*(int *)(puVar1 + 6) << 0x1d < 0)) {
      return -1;
    }
    if (((int)(param_3 << 0xd) < 0) && (-1 < (int)(*(uint *)(param_4 + 0x1c) << 0xd))) {
      iVar2 = inode_owner_or_capable();
      if (iVar2 == 0) {
        return -1;
      }
      puVar1 = *(ushort **)(param_4 + 0x10);
    }
    if ((((*puVar1 & 0xf000) == 0x1000) || (-1 < (int)(param_3 << 0xf))) ||
       ((*(int *)(param_4 + 0x8c) != 0 &&
        ((iVar2 = *(int *)(*(int *)(param_4 + 0x8c) + 0x2c), iVar2 != 0 &&
         (*(int *)(iVar2 + 0x2c) != 0)))))) {
      pcVar3 = *(code **)(*(int *)(param_4 + 0x14) + 0x50);
      if ((pcVar3 != (code *)0x0) && (iVar2 = (*pcVar3)(param_3), iVar2 != 0)) {
        return iVar2;
      }
      if ((((int)((*(uint *)(param_4 + 0x1c) ^ param_3) << 0x12) < 0) &&
          (pcVar3 = *(code **)(*(int *)(param_4 + 0x14) + 0x40), pcVar3 != (code *)0x0)) &&
         (iVar2 = (*pcVar3)(param_1,param_4,(param_3 & 0x3fff) >> 0xd), iVar2 < 0)) {
        return iVar2;
      }
      *(uint *)(param_4 + 0x1c) = *(uint *)(param_4 + 0x1c) & 0xfffaf3ff | param_3 & 0x50c00;
      return 0;
    }
  default:
switchD_c049cf62_caseD_c:
    iVar2 = -0x16;
    break;
  case 5:
    iVar2 = fcntl_getlk(param_4,5);
    break;
  case 6:
  case 7:
    iVar2 = fcntl_setlk(param_1,param_4,param_2,param_3);
    break;
  case 8:
    f_setown(param_4,param_3,1);
    iVar2 = 0;
    break;
  case 9:
    iVar2 = pid_vnr(*(undefined4 *)(param_4 + 0x38));
    if (*(int *)(param_4 + 0x3c) == 1) {
      iVar2 = -iVar2;
    }
    return iVar2;
  case 10:
    if (param_3 < 0x41) {
      *(uint *)(param_4 + 0x48) = param_3;
      return 0;
    }
    goto switchD_c049cf62_caseD_c;
  case 0xb:
    iVar2 = *(int *)(param_4 + 0x48);
    break;
  case 0xf:
    uVar4 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar2 = arm_copy_from_user(&uStack_18,param_3,8);
      puVar5 = (uint *)((int)register0x00000054 + (-0x10 - iVar2));
      if (iVar2 == 0) {
        if (uStack_18 < 3) {
          uVar6 = *(undefined4 *)(&DAT_c06d2c40 + uStack_18 * 4);
          iVar2 = find_vpid(uStack_14);
          if (uStack_14 == 0 || iVar2 != 0) {
            f_modown(param_4,iVar2,uVar6,1);
            return 0;
          }
          return -3;
        }
        goto switchD_c049cf62_caseD_c;
      }
    }
    else {
      iVar2 = 8;
    }
    __memzero(puVar5,iVar2);
    goto LAB_c049d1b2;
  case 0x10:
    uStack_14 = pid_vnr(*(undefined4 *)(param_4 + 0x38));
    iVar2 = *(int *)(param_4 + 0x3c);
    if (iVar2 == 1) {
      uStack_18 = 2;
    }
    else if (iVar2 == 3) {
      uStack_18 = 0;
    }
    else {
      if (iVar2 != 0) {
        warn_slowpath_null("fs/fcntl.c",0xd1);
        return -0x16;
      }
      uStack_18 = 1;
    }
    uVar4 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar4) {
      uVar4 = 0;
    }
    if ((uVar4 == 0) && (iVar2 = arm_copy_to_user(param_3,&uStack_18,8), iVar2 == 0)) {
      return 0;
    }
LAB_c049d1b2:
    iVar2 = -0xe;
  }
  return iVar2;
}
