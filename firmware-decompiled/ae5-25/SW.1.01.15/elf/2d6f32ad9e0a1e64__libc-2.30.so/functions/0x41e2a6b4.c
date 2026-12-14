// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41e2ab74、__assert_fail、strcmp、access、__open_nocancel，使用字符串 "file_fd >= 0"，并访问全局量 DAT_41e620cc，根据条件分支处理。
// 名称：FUN_41e2a6b4
// 地址：0x41e2a6b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

short * FUN_41e2a6b4(short *param_1)

{
  int iVar1;
  int iVar2;
  uint __seconds;
  int extraout_r2;
  int *piVar3;
  int extraout_r3;
  char *__s1;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  __off64_t _Var5;
  longlong lVar6;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  _union_1051 _Stack_2c0;
  int aiStack_2bc [31];
  int aiStack_240 [3];
  _union_1051 a_Stack_234 [35];
  undefined1 auStack_1a8 [396];

  iVar1 = FUN_41e2ab74();
  __s1 = DAT_41e620cc;
  if (iVar1 == 0) {
    return (short *)0x0;
  }
  DAT_41e620c8 = &DAT_41e611c4;
  if (DAT_41e6181c < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file_fd >= 0","../login/utmp_file.c",0x173,"pututline_file");
  }
  if (DAT_41e642c8 == '\0') {
    iVar1 = strcmp(DAT_41e620cc,"/var/run/utmp");
    if (iVar1 == 0) {
      __s1 = "/var/run/utmpx";
      iVar1 = access("/var/run/utmpx",0);
      if (iVar1 != 0) {
        __s1 = DAT_41e620cc;
        goto LAB_41e2b242;
      }
    }
    else {
LAB_41e2b242:
      iVar1 = strcmp(__s1,"/var/log/wtmp");
      if (iVar1 == 0) {
        __s1 = "/var/log/wtmpx";
        iVar1 = access("/var/log/wtmpx",0);
        if (iVar1 == 0) goto LAB_41e2b276;
        __s1 = DAT_41e620cc;
      }
      iVar1 = strcmp(__s1,"/var/run/utmpx");
      if (iVar1 == 0) {
        iVar1 = access("/var/run/utmpx",0);
        if (iVar1 != 0) {
          __s1 = "/var/run/utmp";
          goto LAB_41e2b276;
        }
        __s1 = DAT_41e620cc;
      }
      iVar1 = strcmp(__s1,"/var/log/wtmpx");
      if (iVar1 == 0) {
        iVar1 = access("/var/log/wtmpx",0);
        if (iVar1 == 0) {
          __s1 = DAT_41e620cc;
        }
        else {
          __s1 = "/var/log/wtmp";
        }
      }
    }
LAB_41e2b276:
    iVar1 = __open_nocancel(__s1,0xa0002);
    if (iVar1 == -1) {
      param_1 = (short *)0x0;
      lVar6 = CONCAT44(DAT_41e642d0._4_4_,(uint)DAT_41e642d0);
      goto LAB_41e2b3c6;
    }
    _Var5 = lseek64(DAT_41e6181c,0,1);
    _Var5 = lseek64(iVar1,_Var5,0);
    if ((_Var5 == -1) || (iVar2 = dup2(iVar1,DAT_41e6181c), iVar2 < 0)) {
      __close_nocancel(iVar1);
      return (short *)0x0;
    }
    __close_nocancel(iVar1);
    DAT_41e642c8 = '\x01';
  }
  if (DAT_41e642d0._4_4_ < (int)(uint)((uint)DAT_41e642d0 == 0)) {
LAB_41e2b3d0:
    a_Stack_234[0]._0_1_ = '\0';
    iVar1 = FUN_41e2b024(param_1,auStack_1a8,a_Stack_234);
    if (a_Stack_234[0]._0_1_ != '\0') {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      param_1 = (short *)0x0;
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0xb;
      lVar6 = CONCAT44(DAT_41e642d0._4_4_,(uint)DAT_41e642d0);
      goto LAB_41e2b3c6;
    }
  }
  else if (((int)*param_1 == (int)DAT_41e642d8) && (((int)*param_1 - 1U & 0xffff) < 4)) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_41e2aca8(&DAT_41e642d8,param_1);
    if (iVar1 == 0) goto LAB_41e2b3d0;
    iVar1 = 1;
  }
  __seconds = alarm(0);
  piVar3 = aiStack_240 + 1;
  _Stack_2c0.sa_handler = (__sighandler_t)&DAT_41e2aa39;
  do {
    piVar3 = piVar3 + -1;
    *piVar3 = 0;
  } while (aiStack_2bc != piVar3);
  aiStack_240[1] = 0;
  sigaction(0xe,(sigaction *)&_Stack_2c0,(sigaction *)a_Stack_234);
  alarm(10);
  uStack_2d0 = 1;
  uStack_2cc = 0;
  uStack_2c8 = 0;
  uStack_2c4 = 0;
  iVar2 = FUN_41e02a7c(DAT_41e6181c,7,&uStack_2d0);
  if (iVar2 < 0) {
    param_1 = (short *)0x0;
  }
  else {
    if (iVar1 < 0) {
      lVar6 = lseek64(DAT_41e6181c,0,2);
      FUN_41e2f6a8((int)lVar6,(int)((ulonglong)lVar6 >> 0x20),0x180,0);
      if (extraout_r2 != 0 || extraout_r3 != 0) {
        DAT_41e642d0 = lVar6 - CONCAT44(extraout_r3,extraout_r2);
        ftruncate64(DAT_41e6181c,lVar6 - CONCAT44(extraout_r3,extraout_r2));
        _Var5 = lseek64(DAT_41e6181c,0,2);
        lVar6 = DAT_41e642d0;
        if (_Var5 < 0) goto LAB_41e2b39c;
      }
      DAT_41e642d0 = lVar6;
      iVar1 = __write_nocancel(DAT_41e6181c,param_1,0x180);
      if (iVar1 == 0x180) goto LAB_41e2b450;
      param_1 = (short *)0x0;
      ftruncate64(DAT_41e6181c,DAT_41e642d0);
    }
    else {
      bVar4 = 0x17f < (uint)DAT_41e642d0;
      DAT_41e642d0._0_4_ = (uint)DAT_41e642d0 - 0x180;
      DAT_41e642d0._4_4_ = DAT_41e642d0._4_4_ + -1 + (uint)bVar4;
      lseek64(DAT_41e6181c,CONCAT44(DAT_41e642d0._4_4_,(uint)DAT_41e642d0),0);
      iVar1 = __write_nocancel(DAT_41e6181c,param_1,0x180);
      if (iVar1 == 0x180) {
LAB_41e2b450:
        DAT_41e642d0 = DAT_41e642d0 + 0x180;
      }
      else {
LAB_41e2b39c:
        param_1 = (short *)0x0;
      }
    }
    uStack_2d0 = CONCAT22(uStack_2d0._2_2_,2);
    FUN_41e02a7c(DAT_41e6181c,7,&uStack_2d0);
  }
  alarm(0);
  sigaction(0xe,(sigaction *)a_Stack_234,(sigaction *)0x0);
  lVar6 = DAT_41e642d0;
  if (__seconds != 0) {
    alarm(__seconds);
    return param_1;
  }
LAB_41e2b3c6:
  DAT_41e642d0._4_4_ = (int)((ulonglong)lVar6 >> 0x20);
  DAT_41e642d0._0_4_ = (uint)lVar6;
  return param_1;
}
