// 功能：设置任务调度策略与优先级的核心实现：校验 capable 与策略参数，处理 RT 带宽、CFS 配额、运行队列迁移和 RT 互斥锁优先级调整，异常时回滚。
// 名称：__sched_setscheduler
// 地址：0xc04330a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int __sched_setscheduler(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  byte in_Q;
  uint in_cpsr;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;

  uVar12 = *(uint *)(param_2 + 4);
  iStack_2c = param_4;
  if (uVar12 == 6) {
    if (param_4 == 0) {
      uStack_38 = *(uint *)(param_2 + 8);
      iStack_4c = -1;
      uStack_48 = 0xffffffff;
      uStack_34 = *(uint *)(param_2 + 0xc);
      uStack_40 = uStack_38 & 1;
      goto LAB_c04330e8;
    }
    if ((*(uint *)(((uint)&uStack_68 & 0xffffe000) + 4) & 0x1fff00) == 0) {
      uStack_38 = *(uint *)(param_2 + 8);
      iStack_4c = -1;
      uStack_34 = *(uint *)(param_2 + 0xc);
      uStack_40 = uStack_38 & 1;
LAB_c04332c2:
      uStack_48 = 0xffffffff;
      goto LAB_c04330e8;
    }
LAB_c043360a:
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc043360a);
    (*pcVar2)();
  }
  iStack_4c = 99 - *(int *)(param_2 + 0x14);
  if ((param_4 != 0) && ((*(uint *)(((uint)&uStack_68 & 0xffffe000) + 4) & 0x1fff00) != 0))
  goto LAB_c043360a;
  if (-1 < (int)uVar12) {
    uStack_38 = *(uint *)(param_2 + 8);
    uStack_34 = *(uint *)(param_2 + 0xc);
    uStack_40 = uStack_38 & 1;
    if (((uVar12 != 5) && (3 < uVar12)) && (uVar12 != 6)) {
      return -0x16;
    }
    goto LAB_c04332c2;
  }
  while( true ) {
    uVar12 = *(uint *)(param_1 + 0x140);
    uStack_40 = *(byte *)(param_1 + 0x1b0) & 1;
    uStack_38 = *(uint *)(param_2 + 8);
    uStack_34 = *(uint *)(param_2 + 0xc);
    uStack_48 = uVar12;
LAB_c04330e8:
    uStack_38 = uStack_38 & 0xfffffffe;
    if (uStack_34 != 0 || uStack_38 != 0) {
      return -0x16;
    }
    if (99 < *(uint *)(param_2 + 0x14)) {
      return -0x16;
    }
    if (uVar12 == 6) {
      uVar14 = *(uint *)(param_2 + 0x20);
      uVar4 = *(uint *)(param_2 + 0x24);
      if (uVar14 == 0 && uVar4 == 0) {
        return -0x16;
      }
      uVar5 = *(uint *)(param_2 + 0x1c);
      if (uVar5 == 0 && *(uint *)(param_2 + 0x18) < 0x400) {
        return -0x16;
      }
      if ((int)uVar4 < 0) {
        return -0x16;
      }
      uVar7 = *(uint *)(param_2 + 0x2c);
      if ((int)uVar7 < 0) {
        return -0x16;
      }
      bVar16 = uVar4 <= uVar7;
      if (uVar7 == uVar4) {
        bVar16 = uVar14 <= *(uint *)(param_2 + 0x28);
      }
      if (!bVar16 && (*(uint *)(param_2 + 0x28) != 0 || uVar7 != 0)) {
        return -0x16;
      }
      bVar16 = uVar5 <= uVar4;
      if (uVar4 == uVar5) {
        bVar16 = *(uint *)(param_2 + 0x18) <= uVar14;
      }
      if (!bVar16) {
        return -0x16;
      }
    }
    uVar14 = uVar12 - 1;
    if ((*(uint *)(param_2 + 0x14) != 0) != uVar14 < 2) {
      return -0x16;
    }
    bVar16 = param_3 == 0;
    if (!bVar16) {
      iVar8 = capable(0x17);
      if (iVar8 == 0) {
        if (((uVar12 == 0 || uVar12 == 3) &&
            (*(int *)(param_2 + 0x10) < *(int *)(param_1 + 0x1c) + -0x78)) &&
           ((*(uint *)(*(int *)(param_1 + 0x338) + 0x248) < 0x14U - *(int *)(param_2 + 0x10) &&
            (iVar8 = can_nice_part_0(), iVar8 == 0)))) {
          return -1;
        }
        if (uVar14 < 2) {
          uVar5 = *(uint *)(param_1 + 0x140);
          uVar4 = *(uint *)(*(int *)(param_1 + 0x338) + 0x250);
          if (uVar4 == 0 && uVar5 != uVar12) {
            return -1;
          }
          uVar7 = *(uint *)(param_1 + 0x24);
          if (*(uint *)(param_1 + 0x24) < uVar4) {
            uVar7 = uVar4;
          }
          if (uVar7 < *(uint *)(param_2 + 0x14)) {
            return -1;
          }
        }
        else {
          if (uVar12 == 6) {
            return -1;
          }
          uVar5 = *(uint *)(param_1 + 0x140);
        }
        if (((uVar5 == 5 && uVar12 != 5) &&
            (*(uint *)(*(int *)(param_1 + 0x338) + 0x248) < 0x8cU - *(int *)(param_1 + 0x1c))) &&
           (iVar8 = can_nice_part_0(), iVar8 == 0)) {
          return -1;
        }
        iVar8 = *(int *)(*(int *)(*(int *)(((uint)&uStack_68 & 0xffffe000) + 0xc) + 0x308) + 0x14);
        if ((iVar8 != *(int *)(*(int *)(param_1 + 0x304) + 0x14)) &&
           (iVar8 != *(int *)(*(int *)(param_1 + 0x304) + 4))) {
          return -1;
        }
        if (((uint)*(byte *)(param_1 + 0x1b0) & (uStack_40 ^ 1)) != 0) {
          return -1;
        }
      }
      iVar8 = cap_task_setscheduler(param_1);
      bVar16 = true;
      if (iVar8 != 0) {
        return iVar8;
      }
    }
    bVar1 = bVar16 << 3 | 4U | in_Q;
    disableIRQinterrupts();
    iVar8 = *(int *)(param_1 + 0x14);
    uVar4 = in_cpsr;
    while (iVar8 == 2) {
      do {
        uVar5 = *(uint *)(param_1 + 0x14);
      } while (uVar5 == 2);
      bVar1 = ((int)(uVar5 - 2) < 0) << 4 | (1 < uVar5) << 2 | SBORROW4(uVar5,2) << 1 |
              (uVar4 >> 0x1b & 1) != 0;
      disableIRQinterrupts();
      uVar4 = uVar4 & 0xffffff00;
      iVar8 = *(int *)(param_1 + 0x14);
    }
    iStack_30 = (uint)bVar1 << 0x1b;
    if (DAT_c0809cc4 == param_1) {
      return -0x16;
    }
    uVar5 = *(uint *)(param_1 + 0x140);
    if ((uVar5 != uVar12) ||
       ((uVar12 == 3 || uVar12 == 0 &&
        (*(int *)(param_2 + 0x10) != *(int *)(param_1 + 0x1c) + -0x78)))) break;
    if (uVar14 < 2) {
      if (*(int *)(param_2 + 0x14) == *(int *)(param_1 + 0x24)) goto LAB_c043387e;
      break;
    }
    if (uVar12 != 6) {
LAB_c043387e:
      *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) & 0xfe | (byte)uStack_40 & 1;
      return 0;
    }
    iStack_58 = *(int *)(param_2 + 0x18);
    iStack_54 = *(int *)(param_2 + 0x1c);
    if ((((*(int *)(param_1 + 0xcc) == iStack_54 && *(int *)(param_1 + 200) == iStack_58) &&
         (*(int *)(param_1 + 0xd4) == *(int *)(param_2 + 0x24) &&
          *(int *)(param_1 + 0xd0) == *(int *)(param_2 + 0x20))) &&
        (*(int *)(param_1 + 0xdc) == *(int *)(param_2 + 0x2c) &&
         *(int *)(param_1 + 0xd8) == *(int *)(param_2 + 0x28))) &&
       (*(int *)(param_2 + 0xc) == 0 && *(int *)(param_1 + 0x100) == *(int *)(param_2 + 8)))
    goto LAB_c043387e;
    if ((uStack_48 == 0xffffffff) || (uVar5 == uStack_48)) goto LAB_c04335ba;
LAB_c043347e:
    in_cpsr = uVar4 & 0xffffff00;
    in_Q = (uVar4 >> 0x1b & 1) != 0;
  }
  if ((param_3 != 0) && (-1 < DAT_c0809400 && uVar14 < 2)) {
    if (*(int *)(*(int *)(param_1 + 0xb0) + 0x8c) == 0 &&
        *(int *)(*(int *)(param_1 + 0xb0) + 0x88) == 0) {
      return -1;
    }
    if ((uStack_48 != 0xffffffff) && (uVar5 != uStack_48)) goto LAB_c043347e;
LAB_c0433190:
    iVar8 = *(int *)(param_1 + 0x18);
    if (-1 < iVar8) goto LAB_c043319c;
    if (*(uint *)(param_2 + 0x28) != 0 || *(int *)(param_2 + 0x2c) != 0) {
      uVar14 = 0;
      iVar8 = 0;
      goto LAB_c04336ca;
    }
    uVar4 = *(uint *)(param_2 + 0x20);
    iVar11 = *(int *)(param_2 + 0x24);
    uVar14 = *(uint *)(param_2 + 0x28);
    iVar8 = *(int *)(param_2 + 0x2c);
    if (uVar12 != 6) goto LAB_c04336ca;
    iVar8 = *(int *)(param_2 + 0x18);
    iVar13 = *(int *)(param_2 + 0x1c);
    goto LAB_c0433750;
  }
  if ((uStack_48 != 0xffffffff) && (uVar5 != uStack_48)) goto LAB_c043347e;
  if (uVar12 != 6) goto LAB_c0433190;
  iStack_58 = *(int *)(param_2 + 0x18);
  iStack_54 = *(int *)(param_2 + 0x1c);
LAB_c04335ba:
  uVar4 = *(uint *)(param_2 + 0x28);
  iVar11 = *(int *)(param_2 + 0x2c);
  if (uVar4 == 0 && iVar11 == 0) {
    uVar4 = *(uint *)(param_2 + 0x20);
    iVar11 = *(int *)(param_2 + 0x24);
    iVar8 = iStack_58;
    iVar13 = iStack_54;
LAB_c0433750:
    if (iVar13 == -1 && iVar8 == -1) {
LAB_c04336c2:
      uVar14 = 0x100000;
      iVar8 = 0;
    }
    else {
      uVar14 = uVar4;
      iVar8 = iVar11;
      if (uVar4 != 0 || iVar11 != 0) goto LAB_c0433760;
    }
  }
  else {
    if (iStack_54 == -1 && iStack_58 == -1) goto LAB_c04336c2;
LAB_c0433760:
    uVar14 = to_ratio_part_0(uVar4,iVar11);
    iVar8 = 0;
  }
LAB_c04336ca:
  if ((*(int *)(param_1 + 0xe4) == iVar8 && *(uint *)(param_1 + 0xe0) == uVar14) &&
     (*(int *)(param_1 + 0x140) == 6)) {
LAB_c043378c:
    iVar8 = *(int *)(param_1 + 0x18);
  }
  else {
    if (uVar12 != 6) {
      if (*(int *)(param_1 + 0x140) != 6) {
        return -0x10;
      }
      bVar16 = DAT_c0809ca8 < *(uint *)(param_1 + 0xe0);
      DAT_c0809ca8 = DAT_c0809ca8 - *(uint *)(param_1 + 0xe0);
      DAT_c0809cac = (DAT_c0809cac - *(int *)(param_1 + 0xe4)) - (uint)bVar16;
      goto LAB_c043378c;
    }
    if (*(int *)(param_1 + 0x140) == 6) {
      uVar12 = *(uint *)(param_1 + 0xe0);
      uStack_38 = DAT_c0809ca0;
      uStack_34 = DAT_c0809ca4;
      if (DAT_c0809ca4 == 0xffffffff && DAT_c0809ca0 == 0xffffffff) {
        uStack_68 = (DAT_c0809ca8 - uVar12) + uVar14;
        uStack_64 = ((DAT_c0809cac - *(int *)(param_1 + 0xe4)) - (uint)(DAT_c0809ca8 < uVar12)) +
                    iVar8 + (uint)CARRY4(DAT_c0809ca8 - uVar12,uVar14);
      }
      else {
        uStack_48 = DAT_c0809ca8;
        uStack_44 = DAT_c0809cac;
        uStack_68 = (DAT_c0809ca8 - uVar12) + uVar14;
        uStack_64 = ((DAT_c0809cac - *(int *)(param_1 + 0xe4)) - (uint)(DAT_c0809ca8 < uVar12)) +
                    iVar8 + (uint)CARRY4(DAT_c0809ca8 - uVar12,uVar14);
        bVar16 = uStack_64 <= DAT_c0809ca4;
        if (DAT_c0809ca4 == uStack_64) {
          bVar16 = uStack_68 <= DAT_c0809ca0;
        }
        if (!bVar16) {
          return -0x10;
        }
      }
      DAT_c0809ca8 = uStack_68;
      DAT_c0809cac = uStack_64;
      iVar8 = *(int *)(param_1 + 0x18);
    }
    else {
      if (DAT_c0809ca4 == 0xffffffff && DAT_c0809ca0 == 0xffffffff) {
        uStack_5c = iVar8 + DAT_c0809cac + CARRY4(uVar14,DAT_c0809ca8);
      }
      else {
        uStack_38 = DAT_c0809ca8;
        uStack_34 = DAT_c0809cac;
        uStack_5c = iVar8 + DAT_c0809cac + CARRY4(uVar14,DAT_c0809ca8);
        bVar16 = uStack_5c <= DAT_c0809ca4;
        if (DAT_c0809ca4 == uStack_5c) {
          bVar16 = uVar14 + DAT_c0809ca8 <= DAT_c0809ca0;
        }
        if (!bVar16) {
          return -0x10;
        }
      }
      uStack_60 = uVar14 + DAT_c0809ca8;
      DAT_c0809ca8 = uStack_60;
      DAT_c0809cac = uStack_5c;
      iVar8 = *(int *)(param_1 + 0x18);
    }
  }
LAB_c043319c:
  *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) & 0xfe | (byte)uStack_40 & 1;
  if ((iStack_2c == 0) || (iVar11 = rt_mutex_get_effective_prio(param_1,iStack_4c), iVar11 != iVar8)
     ) {
    uStack_38 = 6;
  }
  else {
    uStack_38 = 2;
  }
  iVar11 = DAT_c0809cbc;
  iVar13 = *(int *)(param_1 + 0x14);
  if (iVar13 == 1) {
    if (-1 < DAT_c0809cd0 << 0x1e) {
      update_rq_clock_part_0(&DAT_c0809868);
    }
    (**(code **)(*(int *)(param_1 + 0x28) + 8))(&DAT_c0809868,param_1,uStack_38);
  }
  if (param_1 == iVar11) {
    (**(code **)(*(int *)(param_1 + 0x28) + 0x1c))(&DAT_c0809868,param_1);
  }
  iVar9 = *(int *)(param_2 + 4);
  iVar15 = *(int *)(param_1 + 0x28);
  if (iVar9 == -1) {
    iVar9 = *(int *)(param_1 + 0x140);
  }
  *(int *)(param_1 + 0x140) = iVar9;
  if (iVar9 == 6) {
    uStack_40 = *(uint *)(param_2 + 0x18);
    iStack_3c = *(int *)(param_2 + 0x1c);
    *(uint *)(param_1 + 200) = uStack_40;
    *(int *)(param_1 + 0xcc) = iStack_3c;
    uVar12 = *(uint *)(param_2 + 0x20);
    uVar14 = *(uint *)(param_2 + 0x24);
    *(uint *)(param_1 + 0xd0) = uVar12;
    *(uint *)(param_1 + 0xd4) = uVar14;
    uStack_48 = *(uint *)(param_2 + 0x28);
    uStack_44 = *(uint *)(param_2 + 0x2c);
    if (uStack_44 == 0 && uStack_48 == 0) {
      *(uint *)(param_1 + 0xd8) = uVar12;
      *(uint *)(param_1 + 0xdc) = uVar14;
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_2 + 8);
      if (iStack_3c == -1 && uStack_40 == 0xffffffff) {
LAB_c0433770:
        uVar12 = 0x100000;
        uVar14 = 0;
        *(undefined4 *)(param_1 + 0xe0) = 0x100000;
        *(undefined4 *)(param_1 + 0xe4) = 0;
      }
      else {
        if (uVar12 != 0 || uVar14 != 0) {
          uStack_48 = uVar12;
          uStack_44 = uVar14;
          goto LAB_c0433646;
        }
        *(uint *)(param_1 + 0xe0) = uVar12;
        *(uint *)(param_1 + 0xe4) = uVar14;
      }
    }
    else {
      *(uint *)(param_1 + 0xd8) = uStack_48;
      *(uint *)(param_1 + 0xdc) = uStack_44;
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_2 + 8);
      if (iStack_3c == -1 && uStack_40 == 0xffffffff) goto LAB_c0433770;
LAB_c0433646:
      uVar10 = to_ratio_part_0(uStack_48,uStack_44,uStack_40,iStack_3c);
      *(undefined4 *)(param_1 + 0xe0) = uVar10;
      *(undefined4 *)(param_1 + 0xe4) = 0;
      uVar12 = *(uint *)(param_1 + 0xd0);
      uVar14 = *(uint *)(param_1 + 0xd4);
      if (*(int *)(param_1 + 0xcc) == -1 && *(int *)(param_1 + 200) == -1) {
        uVar12 = 0x100000;
        uVar14 = 0;
      }
      else if (uVar12 != 0 || uVar14 != 0) {
        uVar12 = to_ratio_part_0();
        uVar14 = 0;
      }
    }
    *(uint *)(param_1 + 0xe8) = uVar12;
    *(uint *)(param_1 + 0xec) = uVar14;
    iVar9 = *(int *)(param_1 + 0x140);
    iVar6 = *(int *)(param_1 + 0x1c);
  }
  else if (iVar9 == 3 || iVar9 == 0) {
    iVar6 = *(int *)(param_2 + 0x10) + 0x78;
    *(int *)(param_1 + 0x1c) = iVar6;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x1c);
  }
  iVar3 = *(int *)(param_2 + 0x14);
  *(int *)(param_1 + 0x24) = iVar3;
  if (iVar9 == 6) {
    iVar9 = iVar6 + -100;
    iVar6 = -1;
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    uVar10 = *(undefined4 *)(&DAT_c06d0328 + iVar9 * 4);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(&DAT_c06d0288 + iVar9 * 4);
    *(undefined4 *)(param_1 + 0x34) = uVar10;
    if (iStack_2c != 0) {
LAB_c043323c:
      iVar6 = rt_mutex_get_effective_prio(param_1,iVar6);
      *(int *)(param_1 + 0x18) = iVar6;
      goto LAB_c0433246;
    }
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  else {
    uVar12 = iVar9 - 1;
    if (uVar12 < 2) {
      *(int *)(param_1 + 0x20) = 99 - iVar3;
LAB_c0433214:
      uVar10 = *(undefined4 *)(&DAT_c06d0328 + (iVar6 + -100) * 4);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(&DAT_c06d0288 + (iVar6 + -100) * 4);
      *(undefined4 *)(param_1 + 0x34) = uVar10;
      if (iStack_2c != 0) {
        if (uVar12 < 2) {
          iVar6 = 99 - iVar3;
        }
        goto LAB_c043323c;
      }
    }
    else {
      *(int *)(param_1 + 0x20) = iVar6;
      if (iVar9 != 5) goto LAB_c0433214;
      *(undefined4 *)(param_1 + 0x30) = 3;
      *(undefined4 *)(param_1 + 0x34) = 0x55555555;
      if (iStack_2c != 0) goto LAB_c043323c;
    }
    if (uVar12 < 2) {
      iVar6 = 99 - iVar3;
    }
    *(int *)(param_1 + 0x18) = iVar6;
LAB_c0433246:
    if (-1 < iVar6) {
      if (iVar6 < 100) {
        *(undefined ***)(param_1 + 0x28) = &PTR_DAT_c06d04a0;
      }
      else {
        *(undefined **)(param_1 + 0x28) = &DAT_c06d043c;
      }
      goto LAB_c043325e;
    }
  }
  *(undefined ***)(param_1 + 0x28) = &PTR_PTR_c06d04e8;
LAB_c043325e:
  if (iVar13 == 1) {
    if (iVar8 < iVar6) {
      uStack_38 = uStack_38 | 8;
    }
    if (-1 < DAT_c0809cd0 << 0x1e) {
      update_rq_clock_part_0(&DAT_c0809868);
    }
    (**(code **)(*(int *)(param_1 + 0x28) + 4))(&DAT_c0809868,param_1,uStack_38);
  }
  if (param_1 == iVar11) {
    (**(code **)(*(int *)(param_1 + 0x28) + 0x20))(&DAT_c0809868);
    iVar11 = *(int *)(param_1 + 0x28);
  }
  else {
    iVar11 = *(int *)(param_1 + 0x28);
  }
  if (iVar15 == iVar11) {
    if (*(int *)(param_1 + 0x18) != iVar8 || *(int *)(param_1 + 0x18) < 0) {
      (**(code **)(iVar15 + 0x38))(&DAT_c0809868,param_1,iVar8);
    }
  }
  else {
    if (*(code **)(iVar15 + 0x30) != (code *)0x0) {
      (**(code **)(iVar15 + 0x30))(&DAT_c0809868,param_1);
      iVar11 = *(int *)(param_1 + 0x28);
    }
    (**(code **)(iVar11 + 0x34))(&DAT_c0809868,param_1);
  }
  if (iStack_2c != 0) {
    rt_mutex_adjust_pi(param_1);
  }
  return 0;
}
