// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00030670、FUN_00030dd0、getpid、fprintf、FUN_0003034c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f8a4，根据条件分支处理。
// 名称：FUN_000310c4
// 地址：0x310c4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000310c4(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  __pid_t _Var5;
  uint uVar6;

  iVar2 = FUN_00030670();
  if ((iVar2 == 0) && ((*(uint *)(param_1 + 0x1b0) & 3) != 0)) {
    iVar3 = FUN_00030dd0(param_1);
    pFVar1 = stderr;
    if (iVar3 == 0) {
      if (DAT_0004f8a4 << 0x1c < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","ITER");
        FUN_0003034c(param_1 + 400,"%s does not exist",param_1);
      }
      piVar4 = __errno_location();
      return -*piVar4;
    }
    if (DAT_0004f8a4 << 0x1c < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","ITER");
      FUN_0003034c(param_1 + 400,"%s exist",param_1);
    }
    iVar3 = FUN_00030ff8(param_1,0);
    pFVar1 = stderr;
    uVar6 = *(uint *)(param_1 + 0x1b0);
    if ((int)(uVar6 << 0x1e) < 0) {
      if ((iVar3 != 0) && (-1 < (int)(uVar6 << 0x1f))) goto LAB_0003111a;
    }
    else {
      uVar6 = uVar6 & 1;
      if (iVar3 == 0) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
LAB_0003111a:
        if (DAT_0004f8a4 << 0x1c < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","ITER");
          FUN_0003034c(param_1 + 400,"failed to use %s device",param_1);
        }
        FUN_00030670(param_1,0);
        return 1;
      }
    }
  }
  return iVar2;
}
