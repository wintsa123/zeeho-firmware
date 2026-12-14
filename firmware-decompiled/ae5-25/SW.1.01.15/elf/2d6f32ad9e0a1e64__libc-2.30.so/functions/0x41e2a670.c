// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41e2ab74、__assert_fail、alarm、sigaction、FUN_41e02a7c，使用字符串 "file_fd >= 0"，并访问全局量 DAT_41e620c8，根据条件分支处理。
// 名称：FUN_41e2a670
// 地址：0x41e2a670
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e2a670(int param_1,void *param_2,int *param_3)

{
  int iVar1;
  uint __seconds;
  int *piVar2;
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

  iVar1 = FUN_41e2ab74();
  if (iVar1 == 0) {
    *param_3 = 0;
    return -1;
  }
  DAT_41e620c8 = &DAT_41e611c4;
  if (DAT_41e6181c < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file_fd >= 0","../login/utmp_file.c",0x13c,"getutline_r_file");
  }
  if (DAT_41e642d0._4_4_ == -1 && (uint)DAT_41e642d0 == -1) {
    iVar1 = -1;
    *param_3 = 0;
  }
  else {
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
    local_150 = 0;
    local_14c = 0;
    uStack_148 = 0;
    uStack_144 = 0;
    iVar1 = FUN_41e02a7c(DAT_41e6181c,7,&local_150);
    if (iVar1 < 0) {
      *param_3 = 0;
    }
    else {
      do {
        iVar1 = __read_nocancel(DAT_41e6181c,&DAT_41e642d8,0x180);
        if (iVar1 != 0x180) {
          iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          DAT_41e642d0 = 0xff;
          *(undefined4 *)((undefined *)0x8 + iVar1) = 3;
          *param_3 = 0;
          goto LAB_41e2ae04;
        }
        DAT_41e642d0 = CONCAT44(DAT_41e642d0._4_4_ + (uint)(0xfffffe7f < (uint)DAT_41e642d0),
                                (uint)DAT_41e642d0 + 0x180);
      } while ((1 < (ushort)(DAT_41e642d8 - 6U)) ||
              (iVar1 = strncmp((char *)(param_1 + 8),&DAT_41e642e0,0x20), iVar1 != 0));
      memcpy(param_2,&DAT_41e642d8,0x180);
      *param_3 = (int)param_2;
LAB_41e2ae04:
      local_150 = CONCAT22(local_150._2_2_,2);
      FUN_41e02a7c(DAT_41e6181c,7,&local_150);
    }
    alarm(0);
    sigaction(0xe,&sStack_b4,(sigaction *)0x0);
    if (__seconds != 0) {
      alarm(__seconds);
    }
    iVar1 = -(uint)(*param_3 == 0);
  }
  return iVar1;
}
