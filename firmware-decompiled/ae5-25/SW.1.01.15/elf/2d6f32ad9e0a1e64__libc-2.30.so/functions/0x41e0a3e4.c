// 功能：实现 sprofil：中止执行流程或报告断言失败；调用 __profile_frequency、FUN_41e2f080、qsort、FUN_41e2ee08、FUN_41e2f748，使用字符串 "pc_to_index (pc - 1, offset, scale, prof_uint…"，并访问全局量 DAT_41e635c8，根据条件分支处理。
// 名称：sprofil
// 地址：0x41e0a3e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sprofil(prof *__profp,int __profcnt,timeval *__tvp,uint __flags)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  prof *ppVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  uint auStack_f0 [3];
  undefined **local_e4;
  uint local_e0;
  uint *local_dc;
  int *local_d8;
  undefined4 *local_d4;
  int *local_d0;
  uint local_cc;
  itimerval local_c4;
  _union_1051 local_b4;
  int aiStack_b0 [31];
  int local_34 [4];

  iVar7 = -(__profcnt * 4 + 7U & 0xfffffff8);
  piVar11 = (int *)((int)auStack_f0 + iVar7 + 8);
  local_e4 = &__DT_PLTGOT;
  local_e0 = __flags;
  if (__tvp != (timeval *)0x0) {
    uVar2 = __profile_frequency();
    uVar3 = FUN_41e2f080(1000000,uVar2);
    __tvp->tv_sec = uVar3 / 1000000;
    __tvp->tv_usec = uVar3 % 1000000;
  }
  if (DAT_41e635c8 == (void *)0x0) {
    DAT_41e635cc = DAT_41e635c8;
    DAT_41e635d4 = &DAT_41e620b0;
    if (__profcnt < 1) {
      qsort(piVar11,__profcnt,4,(__compar_fn_t)&LAB_41e0a304_1);
    }
    else {
      puVar9 = (undefined4 *)((int)auStack_f0 + iVar7 + 4);
      ppVar8 = __profp + __profcnt;
      do {
        puVar9 = puVar9 + 1;
        *puVar9 = __profp;
        __profp = __profp + 1;
      } while (ppVar8 != __profp);
      qsort(piVar11,__profcnt,4,(__compar_fn_t)&LAB_41e0a304_1);
      local_cc = local_e0 & 1;
      local_d8 = piVar11 + __profcnt;
      if ((local_e0 & 1) == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 4;
      }
      local_d0 = (int *)&DAT_41e635c8;
      local_d4 = &DAT_41e635c8;
      local_dc = (uint *)&DAT_41e635c8;
      do {
        piVar16 = piVar11 + 1;
        iVar14 = *piVar11;
        uVar15 = *(uint *)(iVar14 + 0xc);
        if (1 < uVar15) {
          uVar4 = FUN_41e2ee08(*(undefined4 *)(iVar14 + 4),uVar3);
          uVar12 = *(uint *)(iVar14 + 8);
          iVar5 = FUN_41e2f748((int)((ulonglong)uVar4 * (ulonglong)uVar3 * 0x10000),
                               (int)((ulonglong)uVar4 * (ulonglong)uVar3 >> 0x10),uVar15,0);
          uVar13 = uVar12 + iVar5;
          uVar6 = FUN_41e2ee08(iVar5,uVar3);
          if (((uint)((ulonglong)uVar6 * (ulonglong)uVar15) >> 0x10 |
              (int)((ulonglong)uVar6 * (ulonglong)uVar15 >> 0x20) << 0x10) < uVar4) {
            uVar13 = uVar13 + 1;
          }
          uVar6 = FUN_41e2ee08(~uVar12 + uVar13,uVar3);
          if (uVar4 <= ((uint)((ulonglong)uVar6 * (ulonglong)uVar15) >> 0x10 |
                       (int)((ulonglong)uVar6 * (ulonglong)uVar15 >> 0x20) << 0x10)) {
LAB_41e0a684:
                    /* WARNING: Subroutine does not return */
            __assert_fail("pc_to_index (pc - 1, offset, scale, prof_uint) < n && pc_to_index (pc, offset, scale, prof_uint) >= n"
                          ,"../sysdeps/posix/sprofil.c",0x65,"index_to_pc");
          }
          uVar6 = FUN_41e2ee08(uVar13 - uVar12,uVar3);
          puVar1 = local_dc;
          if (((uint)((ulonglong)uVar6 * (ulonglong)uVar15) >> 0x10 |
              (int)((ulonglong)uVar6 * (ulonglong)uVar15 >> 0x20) << 0x10) < uVar4)
          goto LAB_41e0a684;
          uVar15 = 0;
          if (*local_d0 != 0) {
            uVar15 = 0;
            iVar5 = local_d0[1];
            do {
              iVar10 = iVar5 + uVar15 * 0x18;
              uVar4 = *(uint *)(iVar10 + 0x10);
              if (uVar12 < uVar4) {
                if (uVar13 < uVar4) break;
                *(uint *)((int)auStack_f0 + iVar7) = local_cc;
                iVar5 = FUN_41e0a320(uVar15,uVar12,uVar4,iVar14);
                if (iVar5 < 0) goto LAB_41e0a60c;
                iVar5 = local_d4[1];
                iVar10 = iVar5 + uVar15 * 0x18;
              }
              uVar15 = uVar15 + 1;
              uVar12 = *(uint *)(iVar10 + 0x14);
            } while (uVar15 < *puVar1);
          }
          if (uVar12 < uVar13) {
            *(uint *)((int)auStack_f0 + iVar7) = local_cc;
            iVar14 = FUN_41e0a320(uVar15,uVar12,uVar13,iVar14);
            if (iVar14 == -1) {
LAB_41e0a60c:
              free(DAT_41e635cc);
              DAT_41e635c8 = (void *)0x0;
              DAT_41e635cc = (void *)0x0;
              return -1;
            }
          }
        }
        piVar11 = piVar16;
      } while (local_d8 != piVar16);
    }
    if (DAT_41e635c8 == (void *)0x0) {
      return 0;
    }
    DAT_41e635d0 = DAT_41e635cc;
    if ((int)(local_e0 << 0x1f) < 0) {
      local_b4.sa_handler = (__sighandler_t)local_e4[0x41];
    }
    else {
      local_b4.sa_handler = (__sighandler_t)local_e4[0x2c];
    }
    piVar11 = local_34 + 1;
    do {
      piVar11 = piVar11 + -1;
      *piVar11 = -1;
    } while (aiStack_b0 != piVar11);
    local_34[1] = 0x10000004;
    iVar7 = sigaction(0x1b,(sigaction *)&local_b4,(sigaction *)&DAT_41e635e8);
    if (-1 < iVar7) {
      local_c4.it_value.tv_sec = 0;
      local_c4.it_value.tv_usec = 1;
      local_c4.it_interval.tv_sec = 0;
      local_c4.it_interval.tv_usec = 1;
      iVar7 = setitimer(ITIMER_PROF,&local_c4,(itimerval *)&DAT_41e635d8);
      return iVar7;
    }
  }
  else {
    iVar7 = setitimer(ITIMER_PROF,(itimerval *)&DAT_41e635d8,(itimerval *)0x0);
    if (-1 < iVar7) {
      DAT_41e6366c = DAT_41e6366c | 4;
      iVar7 = sigaction(0x1b,(sigaction *)&DAT_41e635e8,(sigaction *)0x0);
      if (-1 < iVar7) {
        free(DAT_41e635cc);
        return 0;
      }
    }
  }
  return -1;
}
