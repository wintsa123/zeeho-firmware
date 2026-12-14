// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、VectorSignedToFloat、FUN_00013f26、FUN_00013f58、FUN_0001407a，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN "，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_00013e00
// 地址：0x13e00
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00013e00(int param_1)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar3;
  double local_10;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_thread.cpp","WaitIntervalTimeup",0x4f);
  }
  local_10 = 0.0;
  dVar3 = (double)VectorSignedToFloat(**(undefined4 **)(param_1 + 0x70),(byte)(in_fpscr >> 0x16) & 3
                                     );
  while (local_10 < dVar3) {
    if ((*(char *)(*(int *)(param_1 + 0x70) + 0x15) != '\0') &&
       (iVar1 = FUN_00013f26(param_1), iVar1 != 0)) {
      FUN_00013f58(param_1);
    }
    FUN_0001407a(param_1);
    usleep(5000);
    uVar2 = FUN_000154e0();
    *(ulonglong *)(param_1 + 0x88) = CONCAT44(extraout_s1,uVar2);
    FUN_00014128(param_1);
    local_10 = *(double *)(param_1 + 0x88) - *(double *)(param_1 + 0x78);
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m \n","mm_thread.cpp","WaitIntervalTimeup",100);
  }
  uVar2 = FUN_000154e0();
  *(ulonglong *)(param_1 + 0x78) = CONCAT44(extraout_s1_00,uVar2);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_thread.cpp","WaitIntervalTimeup",0x68);
  }
  return;
}
