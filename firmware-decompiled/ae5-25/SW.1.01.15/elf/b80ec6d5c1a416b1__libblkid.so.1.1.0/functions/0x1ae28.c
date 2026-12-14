// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001ae28
// 地址：0x1ae28
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0001ae28(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  FILE *pFVar1;
  __pid_t _Var2;
  undefined4 *puVar3;
  int *piVar4;

  pFVar1 = stderr;
  if (param_5 == 0 && param_6 == 0) {
    if (DAT_0004f5b4 << 0x17 < 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
      FUN_00019368("zeroize wiper");
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    return;
  }
  piVar4 = *(int **)(param_1 + 0xa8);
  if ((((piVar4 != (int *)0x0) && (*piVar4 != 0)) && (-1 < piVar4[4])) &&
     ((uint)piVar4[4] < *(uint *)(*piVar4 + 0x18))) {
    *(int *)(param_1 + 0x40) = param_5;
    *(int *)(param_1 + 0x44) = param_6;
    *(undefined4 *)(param_1 + 0x38) = param_3;
    *(undefined4 *)(param_1 + 0x3c) = param_4;
    *(int **)(param_1 + 0x48) = piVar4;
    pFVar1 = stderr;
    if (DAT_0004f5b4 << 0x17 < 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
      puVar3 = *(undefined4 **)(*(int *)(*piVar4 + 0x14) + piVar4[4] * 4);
      FUN_00019368("wiper set to %s::%s off=%llu size=%llu",*(undefined4 *)(*piVar4 + 4),*puVar3,
                   puVar3,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                   *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
    }
  }
  return;
}
