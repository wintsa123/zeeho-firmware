// 功能：检查并触发到期的 POSIX CPU timers：采样线程组 CPU 时间、比较 expiry，到期则发送信号并重新武装
// 名称：run_posix_cpu_timers
// 地址：0xc0447dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void run_posix_cpu_timers(int param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  int ******ppppppiVar3;
  int ******ppppppiVar4;
  uint uVar5;
  int ******ppppppiVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *******pppppppiVar11;
  int *******pppppppiVar12;
  int iVar13;
  int ******ppppppiVar14;
  int ******ppppppiVar15;
  int ******ppppppiVar16;
  bool bVar17;
  undefined1 auStack_5c [4];
  int ******ppppppiStack_58;
  int ******ppppppiStack_54;
  int ******ppppppiStack_50;
  int ******ppppppiStack_4c;
  int *******pppppppiStack_48;
  int *******pppppppiStack_44;
  int ******ppppppiStack_40;
  int ******ppppppiStack_3c;
  uint uStack_38;
  int iStack_34;
  int ******ppppppiStack_30;
  int ******ppppppiStack_2c;

  pppppppiStack_48 = (int *******)&pppppppiStack_48;
  pppppppiStack_44 = (int *******)&pppppppiStack_48;
  if (DAT_c083472f == '\0') {
    DAT_c083472f = '\x01';
    warn_slowpath_null("kernel/time/posix-cpu-timers.c",0x48a);
  }
  if (((*(int *)(param_1 + 0x2d4) == 0 && *(int *)(param_1 + 0x2d0) == 0) &&
      (*(int *)(param_1 + 0x2dc) == 0 && *(int *)(param_1 + 0x2d8) == 0)) &&
     (*(int *)(param_1 + 0x2e4) == 0 && *(int *)(param_1 + 0x2e0) == 0)) {
LAB_c0447e4a:
    iVar13 = *(int *)(param_1 + 0x338);
    if (*(char *)(iVar13 + 0xe0) == '\0') {
      return;
    }
    if (*(char *)(iVar13 + 0xe1) != '\0') {
      return;
    }
    ExclusiveAccess((uint *)(iVar13 + 200));
    uVar9 = *(uint *)(iVar13 + 200);
    uVar5 = *(uint *)(iVar13 + 0xcc);
    ExclusiveAccess((uint *)(iVar13 + 0xd0));
    uVar7 = *(uint *)(iVar13 + 0xd0);
    ExclusiveAccess((uint *)(iVar13 + 0xd8));
    uVar10 = *(uint *)(iVar13 + 0xec);
    bVar17 = uVar10 <= uVar5;
    if (uVar5 == uVar10) {
      bVar17 = *(uint *)(iVar13 + 0xe8) <= uVar9;
    }
    if (!bVar17 || *(uint *)(iVar13 + 0xe8) == 0 && uVar10 == 0) {
      uVar10 = *(uint *)(iVar13 + 0xf4);
      if (*(uint *)(iVar13 + 0xf0) != 0 || uVar10 != 0) {
        uVar5 = *(int *)(iVar13 + 0xd4) + uVar5 + CARRY4(uVar7,uVar9);
        bVar17 = uVar10 <= uVar5;
        if (uVar5 == uVar10) {
          bVar17 = *(uint *)(iVar13 + 0xf0) <= uVar7 + uVar9;
        }
        if (bVar17) goto LAB_c0447ef6;
      }
      uVar9 = *(uint *)(iVar13 + 0xfc);
      bVar17 = uVar9 <= *(uint *)(iVar13 + 0xdc);
      if (*(uint *)(iVar13 + 0xdc) == uVar9) {
        bVar17 = *(uint *)(iVar13 + 0xf8) <= *(uint *)(iVar13 + 0xd8);
      }
      if (uVar9 == 0 && *(uint *)(iVar13 + 0xf8) == 0) {
        bVar17 = false;
      }
      if (!bVar17) {
        return;
      }
    }
  }
  else {
    task_cputime(param_1,&ppppppiStack_40,&uStack_38);
    ppppppiVar4 = *(int *******)(param_1 + 0x2d4);
    if (*(int *******)(param_1 + 0x2d0) == (int ******)0x0 && ppppppiVar4 == (int ******)0x0) {
LAB_c0447e20:
      uVar9 = *(uint *)(param_1 + 0x2dc);
      if (*(uint *)(param_1 + 0x2d8) != 0 || uVar9 != 0) {
        uVar7 = (int)ppppppiStack_3c + iStack_34 + (uint)CARRY4((uint)ppppppiStack_40,uStack_38);
        bVar17 = uVar9 <= uVar7;
        if (uVar7 == uVar9) {
          bVar17 = *(uint *)(param_1 + 0x2d8) <= (int)ppppppiStack_40 + uStack_38;
        }
        if (bVar17) goto LAB_c0447ef6;
      }
      uVar9 = *(uint *)(param_1 + 0x2e4);
      bVar17 = uVar9 <= *(uint *)(param_1 + 0x5c);
      if (*(uint *)(param_1 + 0x5c) == uVar9) {
        bVar17 = *(uint *)(param_1 + 0x2e0) <= *(uint *)(param_1 + 0x58);
      }
      if (*(uint *)(param_1 + 0x2e0) == 0 && uVar9 == 0) {
        bVar17 = false;
      }
      if (!bVar17) goto LAB_c0447e4a;
    }
    else {
      bVar17 = ppppppiVar4 <= ppppppiStack_3c;
      if (ppppppiStack_3c == ppppppiVar4) {
        bVar17 = *(int *******)(param_1 + 0x2d0) <= ppppppiStack_40;
      }
      if (!bVar17) goto LAB_c0447e20;
    }
  }
LAB_c0447ef6:
  iVar13 = __lock_task_sighand(param_1,auStack_5c);
  if (iVar13 == 0) {
    return;
  }
  iVar13 = *(int *)(param_1 + 0x338);
  if (((*(int *)(param_1 + 0x2d4) != 0 || *(int *)(param_1 + 0x2d0) != 0) ||
      (*(int *)(param_1 + 0x2dc) != 0 || *(int *)(param_1 + 0x2d8) != 0)) ||
     (*(int *)(param_1 + 0x2e4) != 0 || *(int *)(param_1 + 0x2e0) != 0)) {
    task_cputime(param_1,&ppppppiStack_50,&ppppppiStack_40);
    ppppppiVar4 = (int ******)((int)ppppppiStack_50 + (int)ppppppiStack_40);
    ppppppiVar16 = (int ******)
                   ((int)ppppppiStack_4c +
                   (int)ppppppiStack_3c + (uint)CARRY4((uint)ppppppiStack_50,(uint)ppppppiStack_40))
    ;
    if (param_1 + 0x2e8 == *(int *)(param_1 + 0x2e8)) {
LAB_c0448368:
      ppppppiVar3 = (int ******)0x0;
      ppppppiVar6 = (int ******)0x0;
    }
    else {
      pppppppiVar11 = *(int ********)(param_1 + 0x2e8);
      iVar8 = 0x13;
      do {
        ppppppiVar3 = pppppppiVar11[2];
        ppppppiVar6 = pppppppiVar11[3];
        bVar17 = ppppppiVar6 <= ppppppiVar16;
        if (ppppppiVar16 == ppppppiVar6) {
          bVar17 = ppppppiVar3 <= ppppppiVar4;
        }
        if (!bVar17) goto LAB_c0447f7c;
        ppppppiVar3 = *pppppppiVar11;
        ppppppiVar6 = pppppppiVar11[1];
        pppppppiVar11[7] = (int ******)0x1;
        ppppppiVar3[1] = (int *****)ppppppiVar6;
        *ppppppiVar6 = (int *****)ppppppiVar3;
        *pppppppiVar11 = (int ******)&pppppppiStack_48;
        pppppppiVar11[1] = (int ******)pppppppiStack_44;
        *pppppppiStack_44 = (int ******)pppppppiVar11;
        pppppppiStack_44 = pppppppiVar11;
        if (param_1 + 0x2e8 == *(int *)(param_1 + 0x2e8)) goto LAB_c0448368;
        iVar8 = iVar8 + -1;
        pppppppiVar11 = *(int ********)(param_1 + 0x2e8);
      } while (iVar8 != 0);
      ppppppiVar3 = pppppppiVar11[2];
      ppppppiVar6 = pppppppiVar11[3];
    }
LAB_c0447f7c:
    *(int *******)(param_1 + 0x2d8) = ppppppiVar3;
    *(int *******)(param_1 + 0x2dc) = ppppppiVar6;
    task_cputime(param_1,&ppppppiStack_40,0);
    ppppppiVar16 = ppppppiStack_3c;
    ppppppiVar4 = ppppppiStack_40;
    if (param_1 + 0x2f0 == *(int *)(param_1 + 0x2f0)) {
LAB_c044835c:
      ppppppiVar3 = (int ******)0x0;
      ppppppiVar6 = (int ******)0x0;
    }
    else {
      pppppppiVar11 = *(int ********)(param_1 + 0x2f0);
      iVar8 = 0x13;
      do {
        ppppppiVar3 = pppppppiVar11[2];
        ppppppiVar6 = pppppppiVar11[3];
        bVar17 = ppppppiVar6 <= ppppppiVar16;
        if (ppppppiVar16 == ppppppiVar6) {
          bVar17 = ppppppiVar3 <= ppppppiVar4;
        }
        if (!bVar17) goto LAB_c0447fe4;
        ppppppiVar3 = *pppppppiVar11;
        ppppppiVar6 = pppppppiVar11[1];
        pppppppiVar11[7] = (int ******)0x1;
        ppppppiVar3[1] = (int *****)ppppppiVar6;
        *ppppppiVar6 = (int *****)ppppppiVar3;
        *pppppppiVar11 = (int ******)&pppppppiStack_48;
        pppppppiVar11[1] = (int ******)pppppppiStack_44;
        *pppppppiStack_44 = (int ******)pppppppiVar11;
        pppppppiStack_44 = pppppppiVar11;
        if (param_1 + 0x2f0 == *(int *)(param_1 + 0x2f0)) goto LAB_c044835c;
        iVar8 = iVar8 + -1;
        pppppppiVar11 = *(int ********)(param_1 + 0x2f0);
      } while (iVar8 != 0);
      ppppppiVar3 = pppppppiVar11[2];
      ppppppiVar6 = pppppppiVar11[3];
    }
LAB_c0447fe4:
    ppppppiVar4 = *(int *******)(param_1 + 0x58);
    ppppppiVar16 = *(int *******)(param_1 + 0x5c);
    *(int *******)(param_1 + 0x2d0) = ppppppiVar3;
    *(int *******)(param_1 + 0x2d4) = ppppppiVar6;
    if (param_1 + 0x2f8 == *(int *)(param_1 + 0x2f8)) {
LAB_c0448362:
      ppppppiVar3 = (int ******)0x0;
      ppppppiVar6 = (int ******)0x0;
    }
    else {
      pppppppiVar11 = *(int ********)(param_1 + 0x2f8);
      iVar8 = 0x13;
      do {
        ppppppiVar3 = pppppppiVar11[2];
        ppppppiVar6 = pppppppiVar11[3];
        bVar17 = ppppppiVar6 <= ppppppiVar16;
        if (ppppppiVar16 == ppppppiVar6) {
          bVar17 = ppppppiVar3 <= ppppppiVar4;
        }
        if (!bVar17) goto LAB_c0448042;
        ppppppiVar3 = *pppppppiVar11;
        ppppppiVar6 = pppppppiVar11[1];
        pppppppiVar11[7] = (int ******)0x1;
        ppppppiVar3[1] = (int *****)ppppppiVar6;
        *ppppppiVar6 = (int *****)ppppppiVar3;
        *pppppppiVar11 = (int ******)&pppppppiStack_48;
        pppppppiVar11[1] = (int ******)pppppppiStack_44;
        *pppppppiStack_44 = (int ******)pppppppiVar11;
        pppppppiStack_44 = pppppppiVar11;
        if (param_1 + 0x2f8 == *(int *)(param_1 + 0x2f8)) goto LAB_c0448362;
        iVar8 = iVar8 + -1;
        pppppppiVar11 = *(int ********)(param_1 + 0x2f8);
      } while (iVar8 != 0);
      ppppppiVar3 = pppppppiVar11[2];
      ppppppiVar6 = pppppppiVar11[3];
    }
LAB_c0448042:
    *(int *******)(param_1 + 0x2e0) = ppppppiVar3;
    *(int *******)(param_1 + 0x2e4) = ppppppiVar6;
    uVar9 = *(uint *)(iVar13 + 600);
    if (uVar9 != 0xffffffff) {
      uVar7 = *(uint *)(iVar13 + 0x25c);
      if (uVar7 == 0xffffffff) {
        if ((uVar9 + 9999) / 10000 < *(uint *)(param_1 + 0x90)) {
LAB_c044838c:
          *(uint *)(iVar13 + 600) = uVar9 + 1000000;
LAB_c0448398:
          printk(&DAT_c0750070,param_1 + 0x30c,*(undefined4 *)(param_1 + 0x1e8));
          __group_send_sig_info(0x18,1,param_1);
        }
      }
      else {
        if ((uVar7 + 9999) / 10000 < *(uint *)(param_1 + 0x90)) {
          __group_send_sig_info(9,1,param_1);
          iVar13 = *(int *)(param_1 + 0x338);
          goto LAB_c0448088;
        }
        if ((uVar9 + 9999) / 10000 < *(uint *)(param_1 + 0x90)) {
          if (uVar9 < uVar7) goto LAB_c044838c;
          goto LAB_c0448398;
        }
      }
    }
    iVar13 = *(int *)(param_1 + 0x338);
  }
LAB_c0448088:
  if (*(char *)(iVar13 + 0xe0) != '\0') {
    *(undefined1 *)(iVar13 + 0xe1) = 1;
    thread_group_cputimer(param_1,&ppppppiStack_40);
    ppppppiVar4 = (int ******)((int)ppppppiStack_40 + uStack_38);
    ppppppiVar16 = (int ******)
                   ((int)ppppppiStack_3c + iStack_34 + (uint)CARRY4((uint)ppppppiStack_40,uStack_38)
                   );
    if (iVar13 + 0x100 == *(int *)(iVar13 + 0x100)) {
LAB_c04483d6:
      ppppppiStack_50 = (int ******)0x0;
      ppppppiStack_4c = (int ******)0x0;
    }
    else {
      pppppppiVar11 = *(int ********)(iVar13 + 0x100);
      iVar8 = 0x13;
      do {
        ppppppiStack_50 = pppppppiVar11[2];
        ppppppiStack_4c = pppppppiVar11[3];
        bVar17 = ppppppiStack_4c <= ppppppiVar16;
        if (ppppppiVar16 == ppppppiStack_4c) {
          bVar17 = ppppppiStack_50 <= ppppppiVar4;
        }
        if (!bVar17) goto LAB_c044817a;
        ppppppiVar3 = *pppppppiVar11;
        ppppppiVar6 = pppppppiVar11[1];
        pppppppiVar11[7] = (int ******)0x1;
        ppppppiVar3[1] = (int *****)ppppppiVar6;
        *ppppppiVar6 = (int *****)ppppppiVar3;
        *pppppppiVar11 = (int ******)&pppppppiStack_48;
        pppppppiVar11[1] = (int ******)pppppppiStack_44;
        *pppppppiStack_44 = (int ******)pppppppiVar11;
        pppppppiStack_44 = pppppppiVar11;
        if (iVar13 + 0x100 == *(int *)(iVar13 + 0x100)) goto LAB_c04483d6;
        iVar8 = iVar8 + -1;
        pppppppiVar11 = *(int ********)(iVar13 + 0x100);
      } while (iVar8 != 0);
      ppppppiStack_50 = pppppppiVar11[2];
      ppppppiStack_4c = pppppppiVar11[3];
    }
LAB_c044817a:
    if (iVar13 + 0x108 == *(int *)(iVar13 + 0x108)) {
LAB_c04483c8:
      ppppppiStack_58 = (int ******)0x0;
      ppppppiStack_54 = (int ******)0x0;
    }
    else {
      pppppppiVar11 = *(int ********)(iVar13 + 0x108);
      iVar8 = 0x13;
      do {
        ppppppiStack_58 = pppppppiVar11[2];
        ppppppiStack_54 = pppppppiVar11[3];
        bVar17 = ppppppiStack_54 <= ppppppiStack_3c;
        if (ppppppiStack_3c == ppppppiStack_54) {
          bVar17 = ppppppiStack_58 <= ppppppiStack_40;
        }
        if (!bVar17) goto LAB_c04481d4;
        ppppppiVar3 = *pppppppiVar11;
        ppppppiVar6 = pppppppiVar11[1];
        pppppppiVar11[7] = (int ******)0x1;
        ppppppiVar3[1] = (int *****)ppppppiVar6;
        *ppppppiVar6 = (int *****)ppppppiVar3;
        *pppppppiVar11 = (int ******)&pppppppiStack_48;
        pppppppiVar11[1] = (int ******)pppppppiStack_44;
        *pppppppiStack_44 = (int ******)pppppppiVar11;
        pppppppiStack_44 = pppppppiVar11;
        if (iVar13 + 0x108 == *(int *)(iVar13 + 0x108)) goto LAB_c04483c8;
        iVar8 = iVar8 + -1;
        pppppppiVar11 = *(int ********)(iVar13 + 0x108);
      } while (iVar8 != 0);
      ppppppiStack_58 = pppppppiVar11[2];
      ppppppiStack_54 = pppppppiVar11[3];
    }
LAB_c04481d4:
    if (iVar13 + 0x110 == *(int *)(iVar13 + 0x110)) {
LAB_c04483be:
      ppppppiVar3 = (int ******)0x0;
      ppppppiVar6 = (int ******)0x0;
    }
    else {
      pppppppiVar11 = *(int ********)(iVar13 + 0x110);
      iVar8 = 0x13;
      do {
        ppppppiVar3 = pppppppiVar11[2];
        ppppppiVar6 = pppppppiVar11[3];
        bVar17 = ppppppiVar6 <= ppppppiStack_2c;
        if (ppppppiStack_2c == ppppppiVar6) {
          bVar17 = ppppppiVar3 <= ppppppiStack_30;
        }
        if (!bVar17) goto LAB_c044823c;
        ppppppiVar6 = *pppppppiVar11;
        ppppppiVar3 = pppppppiVar11[1];
        pppppppiVar11[7] = (int ******)0x1;
        ppppppiVar6[1] = (int *****)ppppppiVar3;
        *ppppppiVar3 = (int *****)ppppppiVar6;
        *pppppppiVar11 = (int ******)&pppppppiStack_48;
        pppppppiVar11[1] = (int ******)pppppppiStack_44;
        *pppppppiStack_44 = (int ******)pppppppiVar11;
        pppppppiStack_44 = pppppppiVar11;
        if (iVar13 + 0x110 == *(int *)(iVar13 + 0x110)) goto LAB_c04483be;
        iVar8 = iVar8 + -1;
        pppppppiVar11 = *(int ********)(iVar13 + 0x110);
      } while (iVar8 != 0);
      ppppppiVar3 = pppppppiVar11[2];
      ppppppiVar6 = pppppppiVar11[3];
    }
LAB_c044823c:
    check_cpu_itimer(param_1,iVar13 + 0x98,&ppppppiStack_50,0x1b,ppppppiVar4,ppppppiVar16,0x1b);
    check_cpu_itimer(param_1,iVar13 + 0xb0,&ppppppiStack_58,0x1a,ppppppiStack_40,ppppppiStack_3c,
                     0x1a);
    uVar9 = *(uint *)(iVar13 + 0x1e0);
    ppppppiVar14 = ppppppiStack_50;
    ppppppiVar15 = ppppppiStack_4c;
    if (uVar9 != 0xffffffff) {
      uVar7 = (uint)(ZEXT48(ppppppiVar4) * 0x36b4a597 >> 0x20);
      bVar17 = 0xc94b5a68 < (uint)(ZEXT48(ppppppiVar4) * 0x36b4a597);
      uVar5 = *(uint *)(iVar13 + 0x1e4);
      uVar1 = ZEXT48(ppppppiVar4) * 0x89705f41 +
              (ulonglong)
              CONCAT14(0x768fa0be < uVar7 || CARRY4(uVar7 + 0x89705f41,(uint)bVar17),
                       uVar7 + 0x89705f41 + (uint)bVar17);
      uVar7 = (uint)(uVar1 >> 0x20);
      uVar10 = (uint)(ZEXT48(ppppppiVar16) * 0x36b4a597 + (uVar1 & 0xffffffff) >> 0x20);
      lVar2 = ZEXT48(ppppppiVar16) * 0x89705f41 +
              (ulonglong)CONCAT14(CARRY4(uVar10,uVar7),uVar10 + uVar7);
      uVar7 = (uint)lVar2 >> 0x1d | (int)((ulonglong)lVar2 >> 0x20) << 3;
      if (uVar5 <= uVar7) {
        __group_send_sig_info(9,1,param_1);
        goto LAB_c044808e;
      }
      if ((uVar9 <= uVar7) && (__group_send_sig_info(0x18,1,param_1), uVar9 < uVar5)) {
        uVar9 = uVar9 + 1;
        *(uint *)(iVar13 + 0x1e0) = uVar9;
      }
      bVar17 = ppppppiStack_4c == (int ******)0x0;
      if (ppppppiStack_4c == (int ******)0x0) {
        bVar17 = ppppppiStack_50 <= (int ******)(uVar9 * 1000000000);
      }
      ppppppiVar14 = (int ******)(uVar9 * 1000000000);
      ppppppiVar15 = (int ******)0x0;
      if ((ppppppiStack_50 != (int ******)0x0 || ppppppiStack_4c != (int ******)0x0) && bVar17) {
        ppppppiVar14 = ppppppiStack_50;
        ppppppiVar15 = ppppppiStack_4c;
      }
    }
    *(int *******)(iVar13 + 0xf0) = ppppppiVar14;
    *(int *******)(iVar13 + 0xf4) = ppppppiVar15;
    uVar9 = (uint)ppppppiStack_54 | (uint)ppppppiVar6 | (uint)ppppppiVar15 |
            (uint)ppppppiStack_58 | (uint)ppppppiVar3 | (uint)ppppppiVar14;
    bVar17 = uVar9 == 0;
    *(int *******)(iVar13 + 0xf8) = ppppppiVar3;
    *(int *******)(iVar13 + 0xfc) = ppppppiVar6;
    *(int *******)(iVar13 + 0xe8) = ppppppiStack_58;
    if (bVar17) {
      uVar9 = 0;
    }
    *(int *******)(iVar13 + 0xec) = ppppppiStack_54;
    if (bVar17) {
      *(char *)(iVar13 + 0xe0) = (char)uVar9;
    }
    *(undefined1 *)(iVar13 + 0xe1) = 0;
  }
LAB_c044808e:
  pppppppiVar12 = (int *******)*pppppppiStack_48;
  pppppppiVar11 = pppppppiStack_48;
  if ((int ********)pppppppiStack_48 == &pppppppiStack_48) {
    return;
  }
  do {
    ppppppiVar4 = *pppppppiVar11;
    ppppppiVar16 = pppppppiVar11[1];
    ppppppiVar4[1] = (int *****)ppppppiVar16;
    *ppppppiVar16 = (int *****)ppppppiVar4;
    ppppppiVar4 = pppppppiVar11[7];
    *pppppppiVar11 = (int ******)pppppppiVar11;
    pppppppiVar11[1] = (int ******)pppppppiVar11;
    pppppppiVar11[7] = (int ******)0x0;
    if (-1 < (int)ppppppiVar4) {
      cpu_timer_fire();
    }
    bVar17 = (int ********)pppppppiVar12 != &pppppppiStack_48;
    pppppppiVar11 = pppppppiVar12;
    pppppppiVar12 = (int *******)*pppppppiVar12;
  } while (bVar17);
  return;
}
