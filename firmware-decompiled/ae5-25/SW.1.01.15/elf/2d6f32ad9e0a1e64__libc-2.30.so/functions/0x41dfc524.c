// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、sigprocmask、FUN_41d974ec、sched_setparam、sched_setscheduler，使用字符串 "__rlimit_resource"，并访问全局量 LAB_41dfc574，按多分支选择处理路径。
// 名称：FUN_41dfc524
// 地址：0x41dfc524
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

void FUN_41dfc524(sigset_t *param_1)

{
  __uid_t _Var1;
  __gid_t _Var2;
  __pid_t _Var3;
  uint uVar4;
  sigset_t *psVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ushort *puVar10;
  int *__s;
  sigset_t **ppsVar11;
  ulong uVar12;
  int iVar13;
  sigset_t *__oset;
  undefined1 *puVar14;
  bool bVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  sigset_t *local_150 [2];
  rlimit64 local_148;
  sigset_t local_134;
  int local_b4 [36];

  __s = local_b4;
  puVar10 = (ushort *)param_1[1].__val[3];
  __oset = &local_134;
  uVar12 = param_1[1].__val[2];
  local_150[1] = param_1;
  memset(__s,0,0x8c);
  iVar13 = 1;
  sigprocmask(0,(sigset_t *)0x0,__oset);
  ppsVar11 = (sigset_t **)0x1;
  uVar4 = (uint)*puVar10;
  puVar14 = (undefined1 *)0x0;
  do {
    uVar6 = iVar13 - 1;
    if (((int)(uVar4 << 0x1d) < 0) &&
       ((1 << (uVar6 & 0x1f) & *(uint *)(puVar10 + ((uVar6 >> 5) + 2) * 2)) != 0)) {
LAB_41dfc574:
      local_b4[0] = 0;
LAB_41dfc578:
      FUN_41d974ec(iVar13,__s,0);
LAB_41dfc582:
      uVar4 = (uint)*puVar10;
    }
    else if ((1 << (uVar6 & 0x1f) & __oset->__val[uVar6 >> 5]) != 0) {
      if (iVar13 - 0x20U < 2) {
        local_b4[0] = 1;
        goto LAB_41dfc578;
      }
      FUN_41d974ec(iVar13,0,__s);
      if (local_b4[0] != 1) goto LAB_41dfc574;
      goto LAB_41dfc582;
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 != 0x41);
  if ((uVar4 & 0x30) == 0x10) {
    iVar13 = sched_setparam(0,(sched_param *)(puVar10 + 0x84));
joined_r0x41dfc7d6:
    if (iVar13 == -1) goto LAB_41dfc664;
  }
  else {
    ppsVar11 = (sigset_t **)(uVar4 << 0x1a);
    if ((int)ppsVar11 < 0) {
      iVar13 = sched_setscheduler(0,*(int *)(puVar10 + 0x86),(sched_param *)(puVar10 + 0x84));
      goto joined_r0x41dfc7d6;
    }
  }
  uVar4 = (uint)*puVar10;
  if ((int)(uVar4 << 0x18) < 0) {
    _Var3 = setsid();
    if (_Var3 < 0) goto LAB_41dfc664;
    uVar4 = (uint)*puVar10;
  }
  __s = (int *)(uVar4 << 0x1e);
  if ((int)__s < 0) {
    iVar13 = setpgid(0,*(__pid_t *)(puVar10 + 2));
    if (iVar13 != 0) goto LAB_41dfc664;
    uVar4 = (uint)*puVar10;
  }
  if (-1 < (int)(uVar4 << 0x1f)) {
joined_r0x41dfc5f2:
    if (uVar12 == 0) goto LAB_41dfc630;
    iVar13 = *(int *)(uVar12 + 4);
    if (iVar13 < 1) goto LAB_41dfc630;
    __s = (int *)0x0;
    __oset = (sigset_t *)0x0;
    ppsVar11 = (sigset_t **)0x0;
    goto LAB_41dfc602;
  }
  _Var1 = getuid();
  uVar4 = FUN_41d88d10(0xffffffff,_Var1,0xffffffff);
  if (uVar4 < 0xfffff001) {
    if (uVar4 != 0) goto LAB_41dfc664;
    _Var2 = getgid();
    uVar4 = FUN_41d88d10(0xffffffff,_Var2,0xffffffff);
    if (uVar4 < 0xfffff001) {
      if (uVar4 != 0) goto LAB_41dfc664;
      goto joined_r0x41dfc5f2;
    }
    puVar10 = (ushort *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)(puVar10 + 4) = -uVar4;
  }
  else {
    puVar10 = (ushort *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)(puVar10 + 4) = -uVar4;
  }
  uVar8 = *(ulong *)(puVar10 + 4);
LAB_41dfc676:
  local_150[1][1].__val[8] = uVar8;
  _Exit(0x7f);
switchD_41dfc610_caseD_3:
  iVar13 = chdir(*(char **)(puVar14 + 4));
joined_r0x41dfc68c:
  if (iVar13 == 0) {
LAB_41dfc624:
    iVar13 = *(int *)(uVar12 + 4);
    do {
      ppsVar11 = (sigset_t **)((int)ppsVar11 + 1);
      __s = __s + 5;
      if (iVar13 <= (int)ppsVar11) goto LAB_41dfc630;
LAB_41dfc602:
      puVar14 = (undefined1 *)(*(int *)(uVar12 + 8) + (int)__s);
      switch(*(undefined4 *)(*(int *)(uVar12 + 8) + (int)__s)) {
      case 0:
        iVar13 = __close_nocancel(*(undefined4 *)(puVar14 + 4));
        if (iVar13 == 0) goto LAB_41dfc624;
        if (__oset == (sigset_t *)0x0) {
          getrlimit64(RLIMIT_NOFILE,&local_148);
        }
        uVar4 = *(uint *)(puVar14 + 4);
        if ((int)uVar4 < 0) goto LAB_41dfc664;
        bVar15 = local_148.rlim_cur._4_4_ <= (uint)((int)uVar4 >> 0x1f);
        if ((int)uVar4 >> 0x1f == local_148.rlim_cur._4_4_) {
          bVar15 = (uint)local_148.rlim_cur <= uVar4;
        }
        if (bVar15) goto LAB_41dfc664;
        iVar13 = *(int *)(uVar12 + 4);
        __oset = (sigset_t *)0x1;
        break;
      case 1:
        goto switchD_41dfc610_caseD_1;
      case 2:
        __close_nocancel(*(undefined4 *)(puVar14 + 4));
        iVar13 = __open_nocancel(*(undefined4 *)(puVar14 + 8),*(uint *)(puVar14 + 0xc) | 0x20000,
                                 *(undefined4 *)(puVar14 + 0x10));
        if (iVar13 == -1) goto LAB_41dfc664;
        if (*(int *)(puVar14 + 4) == iVar13) goto LAB_41dfc624;
        iVar7 = dup2(iVar13,*(int *)(puVar14 + 4));
        if (*(int *)(puVar14 + 4) != iVar7) goto LAB_41dfc664;
        iVar13 = __close_nocancel(iVar13);
        goto joined_r0x41dfc68c;
      case 3:
        goto switchD_41dfc610_caseD_3;
      case 4:
        iVar13 = fchdir(*(int *)(puVar14 + 4));
        goto joined_r0x41dfc68c;
      }
    } while( true );
  }
  goto LAB_41dfc664;
switchD_41dfc610_caseD_1:
  iVar13 = *(int *)(puVar14 + 4);
  if (iVar13 == *(int *)(puVar14 + 8)) {
    uVar4 = fcntl(iVar13,1,0);
    if ((uVar4 == 0xffffffff) || (iVar13 = fcntl(iVar13,2,uVar4 & 0xfffffffe), iVar13 == -1))
    goto LAB_41dfc664;
  }
  else {
    iVar13 = dup2(iVar13,*(int *)(puVar14 + 8));
    if (*(int *)(puVar14 + 8) != iVar13) goto LAB_41dfc664;
  }
  goto LAB_41dfc624;
LAB_41dfc630:
  if ((int)((uint)*puVar10 << 0x1c) < 0) {
    psVar5 = (sigset_t *)(puVar10 + 0x44);
  }
  else {
    psVar5 = local_150[1];
  }
  sigprocmask(2,psVar5,(sigset_t *)0x0);
  psVar5 = local_150[1];
  (*(code *)local_150[1][1].__val[1])
            (local_150[1][1].__val[0],local_150[1][1].__val[4],local_150[1][1].__val[6]);
  if ((int)(psVar5[1].__val[7] << 0x1e) < 0) {
    puVar10 = (ushort *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(puVar10 + 4) == 8) {
      uVar9 = local_150[1][1].__val[5];
      local_150[0] = (sigset_t *)local_150[1][1].__val[0];
      iVar7 = (uVar9 + 2) * 4;
      iVar13 = -(iVar7 + 7U & 0xfffffff8);
      __s = (int *)((int)local_150 + iVar13);
      uVar8 = local_150[1][1].__val[4];
      *(char **)((int)local_150 + iVar13) = "/bin/sh";
      *(sigset_t **)((int)local_150 + iVar13 + 4) = local_150[0];
      if ((int)uVar9 < 2) {
        *(undefined4 *)((int)local_150 + iVar13 + 8) = 0;
      }
      else {
        memcpy((void *)((int)local_150 + iVar13 + 8),(void *)(uVar8 + 4),iVar7 - 8);
      }
      (*(code *)local_150[1][1].__val[1])
                ("/bin/sh",(int)local_150 + iVar13,local_150[1][1].__val[6]);
      ppsVar11 = local_150;
    }
  }
  else {
LAB_41dfc664:
    puVar10 = (ushort *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  }
  uVar8 = *(ulong *)(puVar10 + 4);
  if (uVar8 == 0) {
    uVar8 = 10;
  }
  goto LAB_41dfc676;
}
