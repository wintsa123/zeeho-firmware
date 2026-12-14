// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 printf、FUN_000154e0、FUN_000134d0、FUN_000135a0、FUN_00013400，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN "，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_00012c5e
// 地址：0x12c5e
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00012c5e(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","printToUart",0x66);
  }
  uVar1 = FUN_000154e0();
  *(ulonglong *)(param_1 + 0x18) = CONCAT44(extraout_s1,uVar1);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m mCurTimestamp = %.0lf\n","mm_output.cpp","printToUart",
           0x6a,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 8) != '\0') {
    FUN_000134d0(param_1);
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x14) != '\0') {
    FUN_000135a0(param_1);
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x16) != '\0') {
    FUN_00013400(param_1);
  }
  FUN_0001369e(param_1);
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","printToUart",0x74);
  }
  return;
}
