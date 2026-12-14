// 功能：获取 SOL_SOCKET 层选项：读取用户 optlen，按 optname 分支取 SO_TYPE/SO_ERROR/SO_SNDBUF/SO_RCVBUF/peercred/时间戳等字段，经 copy_to_user 写回并更新长度。
// 名称：sock_getsockopt
// 地址：0xc0619a18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint sock_getsockopt(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                    undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  uint extraout_r2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  undefined1 auStack_b8 [4];
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;

  iVar8 = *(int *)(param_1 + 0x14);
  uStack_b4 = 4;
  iVar2 = __get_user_4(param_5,*(int *)(((uint)auStack_b8 & 0xffffe000) + 8) + -1);
  if (iVar2 != 0) {
    return 0xfffffff2;
  }
  if ((int)extraout_r2 < 0) {
    return 0xffffffea;
  }
  __memzero(&uStack_b0);
  uVar5 = extraout_r2;
  switch(param_3) {
  case 1:
    uStack_b0 = (*(uint *)(iVar8 + 0x50) & 0x7ff) >> 10;
    break;
  case 2:
    uStack_b0 = *(byte *)(iVar8 + 0x13) & 0xf;
    break;
  case 3:
    uStack_b0 = (uint)*(ushort *)(iVar8 + 0xe2);
    break;
  case 4:
    if (*(int *)(iVar8 + 300) != 0) {
      puVar9 = (uint *)(iVar8 + 300);
      HintPreloadData(puVar9);
      do {
        ExclusiveAccess(puVar9);
        uStack_b0 = *puVar9;
        bVar1 = (bool)hasExclusiveAccess(puVar9);
      } while (!bVar1);
      *puVar9 = 0;
      if (uStack_b0 != 0) break;
    }
    puVar9 = (uint *)(iVar8 + 0x130);
    HintPreloadData(puVar9);
    do {
      ExclusiveAccess(puVar9);
      uStack_b0 = *puVar9;
      bVar1 = (bool)hasExclusiveAccess(puVar9);
    } while (!bVar1);
    *puVar9 = 0;
    break;
  case 5:
    uStack_b0 = (*(uint *)(iVar8 + 0x50) & 0x3fff) >> 0xd;
    break;
  case 6:
    uStack_b0 = (*(uint *)(iVar8 + 0x50) & 0x7f) >> 6;
    break;
  case 7:
    uStack_b0 = *(uint *)(iVar8 + 0xd0);
    break;
  case 8:
    uStack_b0 = *(uint *)(iVar8 + 0xac);
    break;
  case 9:
    uStack_b0 = (*(uint *)(iVar8 + 0x50) & 0xf) >> 3;
    break;
  case 10:
    uStack_b0 = (*(uint *)(iVar8 + 0x50) & 7) >> 2;
    break;
  case 0xb:
    uStack_b0 = (*(byte *)(iVar8 + 0xe0) & 7) >> 2;
    break;
  case 0xc:
    uStack_b0 = *(uint *)(iVar8 + 0x13c);
    break;
  case 0xd:
    uStack_b4 = 8;
    uStack_b0 = (*(uint *)(iVar8 + 0x50) & 0x1f) >> 4;
    uStack_ac = *(uint *)(iVar8 + 0x118) / 100;
    break;
  case 0xe:
    sock_warn_obsolete_bsdism("getsockopt");
    break;
  case 0xf:
    uStack_b0 = (*(byte *)(iVar8 + 0x13) & 0x1f) >> 4;
    break;
  case 0x10:
    uStack_b0 = (*(uint *)(param_1 + 8) & 0xf) >> 3;
    break;
  case 0x11:
    iVar2 = *(int *)(iVar8 + 0x148);
    if (0xc < extraout_r2) {
      uVar5 = 0xc;
    }
    uStack_a8 = pid_vnr(*(undefined4 *)(iVar8 + 0x144));
    iStack_a4 = -1;
    iStack_a0 = -1;
    if (iVar2 != 0) {
      iStack_a4 = *(int *)(iVar2 + 0x14);
      if (iStack_a4 == -1) {
        iStack_a4 = 0xfffe;
      }
      iStack_a0 = *(int *)(iVar2 + 0x18);
      if (iStack_a0 == -1) {
        iStack_a0 = 0xfffe;
      }
    }
    uVar7 = *(uint *)(((uint)auStack_b8 & 0xffffe000) + 8);
    if (!CARRY4(param_4,uVar5) && param_4 + uVar5 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      uVar6 = arm_copy_to_user(param_4,&uStack_a8,uVar5);
      uVar7 = uVar5;
      uVar5 = uVar6;
    }
    else {
LAB_c0619c60:
      uVar7 = 0;
    }
    goto joined_r0xc0619eb4;
  case 0x12:
    uStack_b0 = *(uint *)(iVar8 + 0x114);
    break;
  case 0x13:
    uStack_b0 = 1;
    break;
  case 0x14:
    iVar2 = *(int *)(iVar8 + 0x14c);
    goto LAB_c0619c80;
  case 0x15:
    iVar2 = *(int *)(iVar8 + 0x150);
LAB_c0619c80:
    uStack_b4 = 8;
    if (iVar2 == 0x7fffffff) {
      uStack_b0 = 0;
      uStack_ac = 0;
    }
    else {
      uStack_b0 = iVar2 / 100;
      uStack_ac = ((iVar2 % 100) * 1000000) / 100;
    }
    break;
  default:
    return 0xffffffa4;
  case 0x19:
    uVar7 = 0;
    if (*(int *)(iVar8 + 0x14) != 0) {
      if ((int)extraout_r2 < 0x10) {
        return 0xffffffea;
      }
      uVar5 = netdev_get_name(&DAT_c082e2c8,&uStack_a8,*(int *)(iVar8 + 0x14));
      if (uVar5 != 0) {
        return uVar5;
      }
      sVar3 = strlen((char *)&uStack_a8);
      uVar7 = sVar3 + 1;
      uVar5 = *(uint *)(((uint)auStack_b8 & 0xffffe000) + 8);
      if (!CARRY4(param_4,uVar7) && param_4 + uVar7 <= uVar5) {
        uVar5 = 0;
      }
      if (uVar5 != 0) {
        return 0xfffffff2;
      }
      iVar2 = arm_copy_to_user(param_4,&uStack_a8,uVar7);
      if (iVar2 != 0) {
        return 0xfffffff2;
      }
    }
    goto LAB_c0619b10;
  case 0x1a:
    uVar7 = sk_get_filter(iVar8,param_4,extraout_r2);
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    goto LAB_c0619b10;
  case 0x1c:
    iVar2 = (**(code **)(*(int *)(param_1 + 0x18) + 0x1c))(param_1,&uStack_a8,&uStack_b4,2);
    if (iVar2 != 0) {
      return 0xffffff95;
    }
    if ((int)uStack_b4 < (int)extraout_r2) {
      return 0xffffffea;
    }
    uVar7 = *(uint *)(((uint)auStack_b8 & 0xffffe000) + 8);
    if (!CARRY4(param_4,extraout_r2) && param_4 + extraout_r2 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 != 0) goto LAB_c0619c60;
    uVar5 = arm_copy_to_user(param_4,&uStack_a8,extraout_r2);
    uVar7 = extraout_r2;
    goto joined_r0xc0619eb4;
  case 0x1d:
    uStack_b0 = 0;
    if (*(int *)(iVar8 + 0x50) << 0x14 < 0) {
      uStack_b0 = (*(uint *)(iVar8 + 0x50) & 0x1fff) >> 0xc ^ 1;
    }
    break;
  case 0x1e:
    uStack_b0 = (uint)(*(char *)(iVar8 + 0x12) == '\n');
    break;
  case 0x22:
    uStack_b0 = (*(uint *)(param_1 + 8) & 0x1f) >> 4;
    break;
  case 0x23:
    uStack_b0 = (*(uint *)(iVar8 + 0x50) & 0x1fff) >> 0xc;
    break;
  case 0x24:
    uStack_b0 = *(uint *)(iVar8 + 0x140);
    break;
  case 0x25:
    uStack_b0 = (uint)*(ushort *)(iVar8 + 0x17c);
    break;
  case 0x26:
    uStack_b0 = (uint)*(byte *)(iVar8 + 0xe1);
    break;
  case 0x27:
    uStack_b0 = (uint)*(ushort *)(iVar8 + 0x10);
    break;
  case 0x28:
    uStack_b0 = (*(uint *)(iVar8 + 0x50) & 0x7ffff) >> 0x12;
    break;
  case 0x29:
    uStack_b0 = (*(uint *)(iVar8 + 0x50) & 0x1fffff) >> 0x14;
    break;
  case 0x2a:
    if (*(int *)(*(int *)(param_1 + 0x18) + 0x4c) == 0) {
      return 0xffffffa1;
    }
    uStack_b0 = *(uint *)(iVar8 + 0x198);
    break;
  case 0x2b:
    uStack_b0 = (*(uint *)(iVar8 + 0x50) & 0x3fffff) >> 0x15;
    break;
  case 0x2c:
    uStack_b0 = (*(uint *)(iVar8 + 0x50) & 0x7fffff) >> 0x16;
    break;
  case 0x2d:
    uStack_b0 = (*(uint *)(iVar8 + 0x50) & 0xffffff) >> 0x17;
    break;
  case 0x2e:
    uStack_b0 = *(uint *)(iVar8 + 0xa4);
    break;
  case 0x2f:
    uStack_b0 = *(uint *)(iVar8 + 0xf0);
    break;
  case 0x30:
    uStack_b0 = 0x40;
    break;
  case 0x31:
    uStack_b0 = *(uint *)(iVar8 + 0x60);
  }
  uVar7 = extraout_r2;
  if ((int)uStack_b4 <= (int)extraout_r2) {
    uVar7 = uStack_b4;
  }
  uVar4 = *(uint *)(((uint)auStack_b8 & 0xffffe000) + 8);
  uVar5 = param_4 + uVar7;
  uVar6 = uVar5;
  if (!CARRY4(param_4,uVar7)) {
    uVar6 = (uVar5 - uVar4) - 1;
  }
  if (!CARRY4(param_4,uVar7) && uVar5 <= uVar4) {
    uVar4 = 0;
  }
  uVar5 = uVar7;
  if (uVar4 == 0) {
    uVar5 = arm_copy_to_user(param_4,&uStack_b0,uVar7,uVar6);
  }
joined_r0xc0619eb4:
  if (uVar5 == 0) {
LAB_c0619b10:
    iVar2 = __put_user_4(param_5,*(int *)(((uint)auStack_b8 & 0xffffe000) + 8) + -1,uVar7);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 0xfffffff2;
}
