// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __open_nocancel、alarm、sigaction、FUN_41e02a7c、lseek64，操作全局量 DAT_41e2aa39、LAB_41e2ab00，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e2aa3c
// 地址：0x41e2aa3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e2aa3c(undefined4 param_1,undefined4 param_2)

{
  __off64_t __length;
  int __fd;
  uint __seconds;
  int iVar1;
  int extraout_r2;
  int *piVar2;
  int extraout_r3;
  undefined4 uVar3;
  __off64_t _Var4;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  _union_1051 local_140;
  int aiStack_13c [31];
  int local_c0 [3];
  sigaction sStack_b4;

  __fd = __open_nocancel(param_1,0x20001);
  if (__fd < 0) {
    return 0xffffffff;
  }
  __seconds = alarm(0);
  piVar2 = local_c0 + 1;
  local_140.sa_handler = (__sighandler_t)&DAT_41e2aa39;
  do {
    piVar2 = piVar2 + -1;
    *piVar2 = 0;
  } while (piVar2 != aiStack_13c);
  local_c0[1] = 0;
  sigaction(0xe,(sigaction *)&local_140,&sStack_b4);
  alarm(10);
  local_14c = 0;
  local_150 = 1;
  uStack_148 = 0;
  uStack_144 = 0;
  iVar1 = FUN_41e02a7c(__fd,7,&local_150);
  if (iVar1 < 0) {
    uVar3 = 0xffffffff;
    goto LAB_41e2ab00;
  }
  _Var4 = lseek64(__fd,0,2);
  FUN_41e2f6a8((int)_Var4,(int)((ulonglong)_Var4 >> 0x20),0x180,0);
  __length = _Var4;
  if (extraout_r2 == 0 && extraout_r3 == 0) {
LAB_41e2aadc:
    iVar1 = __write_nocancel(__fd,param_2,0x180);
    if (iVar1 == 0x180) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
      ftruncate64(__fd,__length);
    }
  }
  else {
    __length = _Var4 - CONCAT44(extraout_r3,extraout_r2);
    ftruncate64(__fd,_Var4 - CONCAT44(extraout_r3,extraout_r2));
    _Var4 = lseek64(__fd,0,2);
    if (-1 < _Var4) goto LAB_41e2aadc;
    uVar3 = 0xffffffff;
  }
  local_150 = CONCAT22(local_150._2_2_,2);
  FUN_41e02a7c(__fd,7,&local_150);
LAB_41e2ab00:
  alarm(0);
  sigaction(0xe,&sStack_b4,(sigaction *)0x0);
  if (__seconds != 0) {
    alarm(__seconds);
  }
  __close_nocancel(__fd);
  return uVar3;
}
