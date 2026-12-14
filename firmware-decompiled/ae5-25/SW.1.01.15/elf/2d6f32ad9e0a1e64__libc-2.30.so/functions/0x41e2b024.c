// 功能：内部函数：作为内部辅助例程执行数据处理；调用 alarm、sigaction、FUN_41e02a7c、__read_nocancel、FUN_41e2aca8，操作全局量 DAT_41e2aa39、DAT_41e6181c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e2b024
// 地址：0x41e2b024
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e2b024(short *param_1,short *param_2,undefined1 *param_3)

{
  uint __seconds;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  _union_1051 local_140;
  int aiStack_13c [31];
  int local_c0 [3];
  sigaction sStack_b4;

  __seconds = alarm(0);
  piVar2 = local_c0 + 1;
  local_140.sa_handler = (__sighandler_t)&DAT_41e2aa39;
  do {
    piVar2 = piVar2 + -1;
    *piVar2 = 0;
  } while (aiStack_13c != piVar2);
  local_c0[1] = 0;
  sigaction(0xe,(sigaction *)&local_140,&sStack_b4);
  alarm(10);
  local_150 = 0;
  local_14c = 0;
  uStack_148 = 0;
  uStack_144 = 0;
  iVar1 = FUN_41e02a7c(DAT_41e6181c,7,&local_150);
  if (iVar1 < 0) {
    uVar3 = 0xffffffff;
    *param_3 = 1;
    goto LAB_41e2b104;
  }
  if ((ushort)(*param_1 - 1U) < 4) {
    do {
      iVar1 = __read_nocancel(DAT_41e6181c,param_2,0x180);
      if (iVar1 != 0x180) goto LAB_41e2b0d2;
      DAT_41e642d0 = CONCAT44(DAT_41e642d0._4_4_ + (uint)(0xfffffe7f < (uint)DAT_41e642d0),
                              (uint)DAT_41e642d0 + 0x180);
    } while (*param_1 != *param_2);
  }
  else {
    do {
      iVar1 = __read_nocancel(DAT_41e6181c,param_2,0x180);
      if (iVar1 != 0x180) goto LAB_41e2b0d2;
      DAT_41e642d0 = CONCAT44(DAT_41e642d0._4_4_ + (uint)(0xfffffe7f < (uint)DAT_41e642d0),
                              (uint)DAT_41e642d0 + 0x180);
      iVar1 = FUN_41e2aca8(param_2,param_1);
    } while (iVar1 == 0);
  }
  uVar3 = 0;
LAB_41e2b0f0:
  local_150 = CONCAT22(local_150._2_2_,2);
  FUN_41e02a7c(DAT_41e6181c,7,&local_150);
LAB_41e2b104:
  alarm(0);
  sigaction(0xe,&sStack_b4,(sigaction *)0x0);
  if (__seconds == 0) {
    return uVar3;
  }
  alarm(__seconds);
  return uVar3;
LAB_41e2b0d2:
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = 0xffffffff;
  DAT_41e642d0 = 0xff;
  *(undefined4 *)((undefined *)0x8 + iVar1) = 3;
  goto LAB_41e2b0f0;
}
