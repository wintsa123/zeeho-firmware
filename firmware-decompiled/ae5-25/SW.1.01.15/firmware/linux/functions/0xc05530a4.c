// 功能：tty ioctl 通用分发：paranoia 校验后处理 TIOCEXCL/TIOCSCTTY/TIOCSETD/TIOCSBRK 等命令，其余转 tty_mode_ioctl、线路规程或驱动 ioctl 回调
// 名称：tty_ioctl
// 地址：0xc05530a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tty_ioctl(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint extraout_r2_02;
  uint uVar8;
  uint uVar9;
  int extraout_r2_03;
  code *pcVar10;
  undefined4 extraout_r3;
  undefined1 *puVar11;
  int extraout_r3_00;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_78 [7];
  undefined1 uStack_71;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [72];

  iVar14 = **(int **)(param_1 + 0x78);
  iVar2 = tty_paranoia_check(iVar14,*(undefined4 *)(param_1 + 0x10),"tty_ioctl");
  if (iVar2 != 0) goto LAB_c05538c2;
  if (*(int *)(*(int *)(iVar14 + 0xc) + 0x28) == 0x10004) {
    iVar2 = *(int *)(iVar14 + 0x138);
  }
  else {
    iVar2 = iVar14;
  }
  iVar13 = 0;
  switch(param_2) {
  case 0x5409:
  case 0x5423:
  case 0x5425:
  case 0x5427:
  case 0x5428:
    if ((iVar14 == *(int *)(*(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x338) +
                           0x120)) && (iVar4 = __tty_check_change_part_0(iVar14,0x16), iVar4 != 0))
    {
      return iVar4;
    }
    if (param_2 == 0x5428) goto switchD_c055314a_caseD_5428;
    tty_wait_until_sent(iVar14,0);
    if (**(int **)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
      return -4;
    }
LAB_c055313a:
    if (param_2 < 0x5409) goto switchD_c055314a_caseD_540a;
    break;
  default:
    if (param_2 < 0x545e) goto LAB_c055313a;
    if (param_2 == 0x80045432) {
      uVar9 = (*(uint *)(*(int *)(iVar2 + 0xc) + 0x20) |
              *(int *)(*(int *)(iVar2 + 0xc) + 0x1c) << 0x14) + *(int *)(iVar2 + 0x14);
      iVar2 = __put_user_4(param_3,*(int *)(((uint)auStack_78 & 0xffffe000) + 8) + -1,
                           uVar9 & 0xff | uVar9 * 0x1000 & 0xfff00000 | (uVar9 >> 0x14) << 8);
      return iVar2;
    }
    if (param_2 == 0x80045440) {
      iVar2 = __put_user_4(param_3,*(int *)(((uint)auStack_78 & 0xffffe000) + 8) + -1,
                           (*(uint *)(iVar14 + 0x114) & 0xf) >> 3);
      return iVar2;
    }
    goto switchD_c055314a_caseD_540a;
  }
  switch(param_2) {
  case 0x5409:
    if (param_3 == 0) {
      iVar13 = send_break(iVar14,0xfa);
    }
    break;
  default:
    goto switchD_c055314a_caseD_540a;
  case 0x540b:
    if ((param_3 & 0xfffffffd) != 0) goto switchD_c055314a_caseD_540a;
    tty_buffer_flush(iVar14);
    iVar2 = *(int *)(iVar14 + 0x10);
    goto LAB_c0553244;
  case 0x540c:
    disableIRQinterrupts();
    *(uint *)(iVar14 + 0x114) = *(uint *)(iVar14 + 0x114) | 8;
    break;
  case 0x540d:
    disableIRQinterrupts();
    *(uint *)(iVar14 + 0x114) = *(uint *)(iVar14 + 0x114) & 0xfffffff7;
    break;
  case 0x540e:
    tty_lock(iVar2);
    iVar14 = *(int *)(((uint)auStack_78 & 0xffffe000) + 0xc);
    iVar4 = *(int *)(iVar14 + 0x338);
    if (*(int *)(iVar4 + 0x11c) == 0) {
LAB_c05537f4:
      iVar13 = -1;
    }
    else if (*(int *)(*(int *)(iVar14 + 0x208) + 0x23c) != *(int *)(iVar2 + 0x110)) {
      if (*(int *)(iVar4 + 0x120) == 0) {
        if (*(int *)(iVar2 + 0x110) != 0) {
          if ((param_3 != 1) || (iVar14 = capable(0x15), iVar14 == 0)) goto LAB_c05537f4;
          session_clear_tty(*(undefined4 *)(iVar2 + 0x110));
        }
        if ((*(int *)(param_1 + 0x20) << 0x1f < 0) || (iVar14 = capable(0x15), iVar14 != 0)) {
          disableIRQinterrupts();
          __proc_set_tty(iVar2);
          enableIRQinterrupts();
          goto LAB_c0553512;
        }
      }
      goto LAB_c05537f4;
    }
LAB_c0553512:
    tty_unlock(iVar2);
    break;
  case 0x540f:
    if ((iVar14 != iVar2) ||
       (iVar2 == *(int *)(*(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x338) + 0x120)
       )) {
      disableIRQinterrupts();
      piVar3 = *(int **)(iVar2 + 0x10c);
      if (piVar3 != (int *)0x0) {
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
      }
      uVar5 = pid_vnr(piVar3);
      iVar2 = __put_user_4(param_3,*(int *)(((uint)auStack_78 & 0xffffe000) + 8) + -1,uVar5);
      put_pid(piVar3);
      return iVar2;
    }
    goto LAB_c0553748;
  case 0x5410:
    if ((iVar2 == *(int *)(*(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x338) + 0x120
                          )) && (iVar14 = __tty_check_change_part_0(iVar2,0x16), iVar14 != -5)) {
      if (iVar14 != 0) {
        return iVar14;
      }
      iVar13 = *(int *)(((uint)auStack_78 & 0xffffe000) + 0xc);
      iVar14 = *(int *)(*(int *)(iVar13 + 0x338) + 0x120);
      if ((iVar14 != 0 && iVar2 == iVar14) &&
         (*(int *)(iVar2 + 0x110) == *(int *)(*(int *)(iVar13 + 0x208) + 0x23c))) {
        iVar14 = __get_user_4(param_3,*(int *)(((uint)auStack_78 & 0xffffe000) + 8) + -1);
        if (iVar14 != 0) goto LAB_c05535ae;
        if (-1 < extraout_r2_03) {
          piVar3 = (int *)find_vpid(extraout_r2_03);
          if (piVar3 == (int *)0x0) {
            return -3;
          }
          iVar14 = pid_task(piVar3,1);
          if (iVar14 == 0) {
            iVar14 = pid_task(piVar3,0);
            iVar13 = 0;
            if (iVar14 == 0) goto LAB_c055387a;
          }
          iVar13 = *(int *)(*(int *)(iVar14 + 0x208) + 0x23c);
LAB_c055387a:
          if (*(int *)(*(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x208) + 0x23c) !=
              iVar13) {
            return -1;
          }
          disableIRQinterrupts();
          HintPreloadData(piVar3);
          put_pid(*(undefined4 *)(iVar2 + 0x10c));
          do {
            ExclusiveAccess(piVar3);
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          *(int **)(iVar2 + 0x10c) = piVar3;
          enableIRQinterrupts();
          return 0;
        }
        goto LAB_c05538c2;
      }
    }
    goto LAB_c0553748;
  case 0x5412:
    auStack_70[0] = 0;
    if ((iVar14 != *(int *)(*(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x338) +
                           0x120)) && (iVar2 = capable(0x15), iVar2 == 0)) goto LAB_c05539a6;
    iVar2 = __get_user_1(param_3,*(int *)(((uint)auStack_78 & 0xffffe000) + 8) + -1);
    if (iVar2 == 0) {
      piVar3 = (int *)tty_ldisc_ref_wait(iVar14);
      if (piVar3 == (int *)0x0) {
        return -5;
      }
      if (*(code **)(*piVar3 + 0x38) != (code *)0x0) {
        (**(code **)(*piVar3 + 0x38))(iVar14,&uStack_71,auStack_70,1);
      }
      tty_ldisc_deref(piVar3);
      return 0;
    }
    goto LAB_c05535ae;
  case 0x5413:
    iVar14 = iVar2 + 100;
    mutex_lock(iVar14);
    uVar12 = *(uint *)(((uint)auStack_78 & 0xffffe000) + 8);
    uVar8 = param_3 + 8;
    uVar9 = uVar8;
    if (param_3 < 0xfffffff8) {
      uVar9 = (uVar8 - uVar12) - 1;
    }
    if (param_3 < 0xfffffff8 && uVar8 <= uVar12) {
      uVar12 = 0;
    }
    if (uVar12 != 0) {
      mutex_unlock(iVar14,extraout_r1,uVar9);
      return -0xe;
    }
    iVar2 = arm_copy_to_user(param_3,iVar2 + 0x11c,8);
    mutex_unlock(iVar14);
joined_r0xc0553948:
    if (iVar2 == 0) {
      return 0;
    }
    goto LAB_c05535ae;
  case 0x5414:
    puVar11 = *(undefined1 **)(((uint)auStack_78 & 0xffffe000) + 8);
    puVar6 = (undefined1 *)(param_3 + 8);
    puVar7 = puVar6;
    if (param_3 < 0xfffffff8) {
      puVar7 = puVar6 + (-1 - (int)puVar11);
    }
    if (param_3 < 0xfffffff8 && puVar6 <= puVar11) {
      puVar11 = (undefined1 *)0x0;
    }
    if (puVar11 == (undefined1 *)0x0) {
      iVar14 = arm_copy_from_user(auStack_70,param_3);
      puVar7 = auStack_70;
      puVar6 = puVar7 + (8 - iVar14);
      if (iVar14 == 0) {
        pcVar10 = *(code **)(*(int *)(iVar2 + 0x10) + 0x6c);
        if (pcVar10 == (code *)0x0) {
          iVar2 = tty_do_resize(iVar2,auStack_70);
          return iVar2;
        }
        iVar2 = (*pcVar10)(iVar2,auStack_70);
        return iVar2;
      }
    }
    else {
      puVar6 = auStack_70;
      iVar14 = 8;
    }
    __memzero(puVar6,iVar14,puVar7);
    goto LAB_c05535ae;
  case 0x5415:
    pcVar10 = *(code **)(*(int *)(iVar14 + 0x10) + 100);
    if (pcVar10 != (code *)0x0) {
      iVar2 = (*pcVar10)(iVar14);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = __put_user_4(param_3,*(int *)(((uint)auStack_78 & 0xffffe000) + 8) + -1,iVar2);
      return iVar2;
    }
    goto LAB_c05538c2;
  case 0x5416:
  case 0x5417:
  case 0x5418:
    if (*(int *)(*(int *)(iVar14 + 0x10) + 0x68) != 0) {
      iVar2 = __get_user_4(param_3,*(int *)(((uint)auStack_78 & 0xffffe000) + 8) + -1);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (param_2 == 0x5417) {
        uVar8 = extraout_r2_02 & 0xe006;
        uVar9 = 0;
      }
      else if (param_2 == 0x5418) {
        uVar9 = extraout_r2_02 & 0xe006;
        uVar8 = ~extraout_r2_02 & 0xe006;
      }
      else {
        uVar9 = extraout_r2_02 & 0xe006;
        uVar8 = 0;
      }
      iVar2 = (**(code **)(extraout_r3_00 + 0x68))(iVar14,uVar9,uVar8);
      return iVar2;
    }
    goto LAB_c05538c2;
  case 0x541d:
    if (iVar14 == iVar2) {
      iVar14 = capable(0x15);
      iVar2 = _DAT_c08481a4;
      if (iVar14 != 0) {
        if (*(int *)(*(int *)(param_1 + 0x14) + 0xc) == -0x3faad81f) {
          _DAT_c08481a4 = 0;
          if (iVar2 == 0) {
            _DAT_c08481a4 = 0;
            return 0;
          }
          fput();
          return 0;
        }
        if (_DAT_c08481a4 != 0) {
          return -0x10;
        }
        piVar3 = (int *)(param_1 + 0x18);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
        _DAT_c08481a4 = param_1;
        return 0;
      }
      goto LAB_c05539a6;
    }
LAB_c05538c2:
    iVar13 = -0x16;
    break;
  case 0x541f:
    iVar2 = __get_user_4(param_3 + 0x10,*(int *)(((uint)auStack_78 & 0xffffe000) + 8) + -1);
    if (((iVar2 == 0) && ((extraout_r2 & 0x8700) != 0)) &&
       (iVar2 = ___ratelimit(&DAT_c081d7b8,"tty_warn_deprecated_flags"), iVar2 != 0)) {
      uVar5 = __get_task_comm(auStack_70,0x10,*(undefined4 *)(((uint)auStack_78 & 0xffffe000) + 0xc)
                             );
      printk(&DAT_c0764340,"tty_warn_deprecated_flags",uVar5,extraout_r2 & 0x8700);
    }
    goto switchD_c055314a_caseD_540a;
  case 0x5421:
    iVar2 = __get_user_4(param_3,*(int *)(((uint)auStack_78 & 0xffffe000) + 8) + -1);
    if (iVar2 == 0) {
      if (extraout_r2_01 == 0) {
        uVar9 = *(uint *)(param_1 + 0x1c) & 0xfffff7ff;
      }
      else {
        uVar9 = *(uint *)(param_1 + 0x1c) | 0x800;
      }
      *(uint *)(param_1 + 0x1c) = uVar9;
      return 0;
    }
    goto LAB_c05535ae;
  case 0x5422:
    if (*(int *)(*(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x338) + 0x120) ==
        iVar14) {
      no_tty();
      return 0;
    }
    goto LAB_c0553748;
  case 0x5423:
    iVar2 = __get_user_4(param_3,*(int *)(((uint)auStack_78 & 0xffffe000) + 8) + -1);
    if (iVar2 == 0) {
      iVar2 = tty_set_ldisc(iVar14,extraout_r2_00);
      return iVar2;
    }
LAB_c05535ae:
    iVar13 = -0xe;
    break;
  case 0x5424:
    piVar3 = (int *)tty_ldisc_ref_wait(iVar14);
    if (piVar3 == (int *)0x0) {
      return -5;
    }
    iVar2 = __put_user_4(param_3,*(int *)(((uint)auStack_78 & 0xffffe000) + 8) + -1,
                         *(undefined4 *)(*piVar3 + 8),piVar3);
    tty_ldisc_deref(extraout_r3);
    return iVar2;
  case 0x5425:
    iVar2 = 0xfa;
    if (param_3 != 0) {
      iVar2 = param_3 * 100;
    }
    iVar13 = send_break(iVar14,iVar2);
    break;
  case 0x5427:
    pcVar10 = *(code **)(*(int *)(iVar14 + 0x10) + 0x50);
    if (pcVar10 != (code *)0x0) {
      iVar13 = (*pcVar10)(iVar14,0xffffffff);
    }
    break;
  case 0x5428:
switchD_c055314a_caseD_5428:
    pcVar10 = *(code **)(*(int *)(iVar14 + 0x10) + 0x50);
    if (pcVar10 == (code *)0x0) {
      return 0;
    }
    iVar2 = (*pcVar10)(iVar14,0);
    return iVar2;
  case 0x5429:
    if (((iVar14 != iVar2) ||
        (iVar2 == *(int *)(*(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x338) + 0x120
                          ))) && (*(int *)(iVar2 + 0x110) != 0)) {
      uVar5 = pid_vnr();
      iVar2 = __put_user_4(param_3,*(int *)(((uint)auStack_78 & 0xffffe000) + 8) + -1,uVar5);
      return iVar2;
    }
    goto LAB_c0553748;
  case 0x5437:
    iVar2 = capable(0x15);
    if (iVar2 != 0) {
      __tty_hangup(iVar14,0);
      return 0;
    }
LAB_c05539a6:
    iVar13 = -1;
    break;
  case 0x545d:
    __memzero(auStack_70,0x50);
    iVar2 = *(int *)(iVar14 + 0x10);
    if (*(code **)(iVar2 + 0x74) == (code *)0x0) goto LAB_c0553244;
    iVar2 = (**(code **)(iVar2 + 0x74))(iVar14,auStack_70);
    if (iVar2 == 0) {
      uVar9 = *(uint *)(((uint)auStack_78 & 0xffffe000) + 8);
      if (param_3 < 0xffffffb0 && param_3 + 0x50 <= uVar9) {
        uVar9 = 0;
      }
      if (uVar9 == 0) {
        iVar2 = arm_copy_to_user(param_3,auStack_70,0x50);
        goto joined_r0xc0553948;
      }
      goto LAB_c05535ae;
    }
    if (iVar2 != -0x16) {
      return iVar2;
    }
switchD_c055314a_caseD_540a:
    iVar2 = *(int *)(iVar14 + 0x10);
LAB_c0553244:
    if ((*(code **)(iVar2 + 0x30) != (code *)0x0) &&
       (iVar2 = (**(code **)(iVar2 + 0x30))(iVar14,param_2,param_3), iVar2 != -0x203)) {
      return iVar2;
    }
    piVar3 = (int *)tty_ldisc_ref_wait(iVar14);
    if (piVar3 != (int *)0x0) {
      if (*(code **)(*piVar3 + 0x24) == (code *)0x0) {
        iVar2 = -0x16;
      }
      else {
        iVar2 = (**(code **)(*piVar3 + 0x24))(iVar14,param_1,param_2,param_3);
        if (iVar2 == -0x203) {
          iVar2 = -0x19;
        }
      }
      tty_ldisc_deref(piVar3);
      return iVar2;
    }
    if (param_2 != 0x5410) {
      return -5;
    }
LAB_c0553748:
    iVar13 = -0x19;
  }
  return iVar13;
}
