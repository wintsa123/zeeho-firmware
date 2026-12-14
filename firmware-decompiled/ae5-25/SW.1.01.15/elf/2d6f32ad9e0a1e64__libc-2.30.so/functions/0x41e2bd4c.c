// 功能：实现 updwtmpx：处理相关业务逻辑；调用 strcmp、access、__open_nocancel、alarm、sigaction，使用字符串 "/var/run/utmp"，并访问全局量 DAT_41e2aa39，根据条件分支处理。
// 名称：updwtmpx
// 地址：0x41e2bd4c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 updwtmpx(char *param_1,undefined4 param_2)

{
  __off64_t __length;
  uint __seconds;
  int iVar1;
  int iVar2;
  int extraout_r2;
  int *piVar3;
  int extraout_r3;
  undefined4 uVar4;
  __off64_t _Var5;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  _union_1051 _Stack_140;
  int aiStack_13c [31];
  int aiStack_c0 [3];
  sigaction sStack_b4;

  iVar2 = strcmp(param_1,"/var/run/utmp");
  if ((iVar2 == 0) && (iVar2 = access("/var/run/utmpx",0), iVar2 == 0)) {
    param_1 = "/var/run/utmpx";
  }
  else {
    iVar2 = strcmp(param_1,"/var/log/wtmp");
    if ((iVar2 == 0) && (iVar2 = access("/var/log/wtmpx",0), iVar2 == 0)) {
      param_1 = "/var/log/wtmpx";
    }
    else {
      iVar2 = strcmp(param_1,"/var/run/utmpx");
      if ((iVar2 == 0) && (iVar2 = access("/var/run/utmpx",0), iVar2 != 0)) {
        param_1 = "/var/run/utmp";
      }
      else {
        iVar2 = strcmp(param_1,"/var/log/wtmpx");
        if ((iVar2 == 0) && (iVar2 = access("/var/log/wtmpx",0), iVar2 != 0)) {
          param_1 = "/var/log/wtmp";
        }
      }
    }
  }
  iVar2 = __open_nocancel(param_1,0x20001);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  __seconds = alarm(0);
  piVar3 = aiStack_c0 + 1;
  _Stack_140.sa_handler = (__sighandler_t)&DAT_41e2aa39;
  do {
    piVar3 = piVar3 + -1;
    *piVar3 = 0;
  } while (piVar3 != aiStack_13c);
  aiStack_c0[1] = 0;
  sigaction(0xe,(sigaction *)&_Stack_140,&sStack_b4);
  alarm(10);
  uStack_14c = 0;
  uStack_150 = 1;
  uStack_148 = 0;
  uStack_144 = 0;
  iVar1 = FUN_41e02a7c(iVar2,7,&uStack_150);
  if (iVar1 < 0) {
    uVar4 = 0xffffffff;
    goto LAB_41e2ab00;
  }
  _Var5 = lseek64(iVar2,0,2);
  FUN_41e2f6a8((int)_Var5,(int)((ulonglong)_Var5 >> 0x20),0x180,0);
  __length = _Var5;
  if (extraout_r2 == 0 && extraout_r3 == 0) {
LAB_41e2aadc:
    iVar1 = __write_nocancel(iVar2,param_2,0x180);
    if (iVar1 == 0x180) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0xffffffff;
      ftruncate64(iVar2,__length);
    }
  }
  else {
    __length = _Var5 - CONCAT44(extraout_r3,extraout_r2);
    ftruncate64(iVar2,_Var5 - CONCAT44(extraout_r3,extraout_r2));
    _Var5 = lseek64(iVar2,0,2);
    if (-1 < _Var5) goto LAB_41e2aadc;
    uVar4 = 0xffffffff;
  }
  uStack_150 = CONCAT22(uStack_150._2_2_,2);
  FUN_41e02a7c(iVar2,7,&uStack_150);
LAB_41e2ab00:
  alarm(0);
  sigaction(0xe,&sStack_b4,(sigaction *)0x0);
  if (__seconds != 0) {
    alarm(__seconds);
  }
  __close_nocancel(iVar2);
  return uVar4;
}
