// 功能：实现 _IO_proc_open：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、pipe2、posix_spawn_file_actions_init、fcntl、__close_nocancel，使用字符串 "sh"，并访问全局量 LAB_41db9380，根据条件分支处理。
// 名称：_IO_proc_open
// 地址：0x41db9358
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint * _IO_proc_open(uint *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  uint __fd;
  int iVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  uint *puVar7;
  uint __fd_00;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_a8;
  uint auStack_9c [2];
  undefined1 *local_94;
  int iStack_90;
  char *local_84;
  undefined *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  posix_spawn_file_actions_t pStack_74;

  cVar4 = *param_3;
  if (cVar4 == '\0') {
LAB_41db9380:
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
    return (uint *)0x0;
  }
  bVar6 = false;
  uVar2 = 0;
  __fd_00 = 0;
  do {
    if (cVar4 == 'r') {
      __fd_00 = 1;
    }
    else if (cVar4 == 'w') {
      uVar2 = 1;
    }
    else {
      if (cVar4 != 'e') goto LAB_41db9380;
      bVar6 = true;
    }
    param_3 = param_3 + 1;
    cVar4 = *param_3;
  } while (cVar4 != '\0');
  if (__fd_00 == uVar2) goto LAB_41db9380;
  if (param_1[0xe] != 0xffffffff) {
    return (uint *)0x0;
  }
  iVar3 = pipe2((int *)auStack_9c,0x80000);
  if (iVar3 < 0) {
    return (uint *)0x0;
  }
  if (__fd_00 == 0) {
    uVar2 = 4;
  }
  else {
    uVar2 = 8;
  }
  posix_spawn_file_actions_init(&pStack_74);
  __fd = auStack_9c[__fd_00];
  uVar5 = __fd_00 ^ 1;
  if (__fd == __fd_00) {
    __fd = fcntl(__fd_00,0x406,0);
    if (-1 < (int)__fd) {
      __close_nocancel(auStack_9c[__fd_00]);
      auStack_9c[__fd_00] = __fd;
      goto LAB_41db93f6;
    }
  }
  else {
LAB_41db93f6:
    iVar1 = posix_spawn_file_actions_adddup2(&pStack_74,__fd,__fd_00);
    iVar3 = DAT_41e6467c;
    if (iVar1 == 0) {
      if (DAT_41e6467c == 0) {
        local_94 = &LAB_41db931c_1;
        iStack_90 = DAT_41e6467c;
      }
      else {
        (*(code *)(DAT_41e64660 ^ __pointer_chk_guard))(auStack_9c + 2,&LAB_41db931c_1,0);
      }
      local_a8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (DAT_41e62b1c != local_a8 + -0x4c0) {
        do {
          ExclusiveAccess(0x41e62b14);
          bVar8 = DAT_41e62b14 == 0;
          if (!bVar8) goto LAB_41db944a;
          bVar8 = (bool)hasExclusiveAccess(0x41e62b14);
        } while (!bVar8);
        DAT_41e62b14 = 1;
        DataMemoryBarrier(0x1b);
        bVar8 = true;
LAB_41db944a:
        if (!bVar8) {
          FUN_41dc3328();
        }
        DAT_41e62b1c = local_a8 + -0x4c0;
      }
      DAT_41e62b18 = DAT_41e62b18 + 1;
      if (DAT_41e62b10 != (uint *)0x0) {
        puVar7 = DAT_41e62b10;
        do {
          if ((__fd_00 != puVar7[0xe]) &&
             (iVar1 = posix_spawn_file_actions_addclose(&pStack_74,puVar7[0xe]), iVar1 != 0))
          goto LAB_41db955c;
          puVar7 = (uint *)puVar7[0x29];
        } while (puVar7 != (uint *)0x0);
      }
      local_84 = "sh";
      local_80 = &DAT_41e42f0c;
      local_78 = 0;
      local_7c = param_2;
      iVar1 = posix_spawn((pid_t *)(param_1 + 0x28),"/bin/sh",&pStack_74,(posix_spawnattr_t *)0x0,
                          &local_84,environ);
      if (iVar1 == 0) {
        __close_nocancel(auStack_9c[__fd_00]);
        if (!bVar6) {
          fcntl(auStack_9c[uVar5],2,0);
        }
        bVar6 = true;
        param_1[0xe] = auStack_9c[uVar5];
        puVar7 = param_1;
        param_1[0x29] = (uint)DAT_41e62b10;
        DAT_41e62b10 = puVar7;
      }
      else {
LAB_41db955c:
        bVar6 = false;
      }
      DAT_41e62b18 = DAT_41e62b18 + -1;
      if (DAT_41e62b18 == 0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(0x41e62b14);
          bVar8 = (bool)hasExclusiveAccess(0x41e62b14);
        } while (!bVar8);
        bVar8 = 1 < DAT_41e62b14;
        DAT_41e62b14 = DAT_41e62b18;
        DAT_41e62b1c = DAT_41e62b18;
        if (bVar8) {
          FUN_41d88d10(&DAT_41e62b14,0x81,1);
        }
      }
      if (iVar3 != 0) {
        (*(code *)(DAT_41e64664 ^ __pointer_chk_guard))(auStack_9c + 2,0);
      }
      posix_spawn_file_actions_destroy(&pStack_74);
      if (bVar6) {
        *param_1 = *param_1 & 0xfffffff3 | uVar2;
        return param_1;
      }
      goto LAB_41db9588;
    }
  }
  local_a8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_41db9588:
  __close_nocancel(auStack_9c[__fd_00]);
  __close_nocancel(auStack_9c[uVar5]);
  *(undefined4 *)((undefined *)0x8 + local_a8) = 0xc;
  return (uint *)0x0;
}
