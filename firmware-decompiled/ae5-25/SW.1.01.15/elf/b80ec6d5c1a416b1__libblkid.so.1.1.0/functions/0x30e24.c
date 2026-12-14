// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、FUN_00030adc、ioctl、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f8a4，根据条件分支处理。
// 名称：FUN_00030e24
// 地址：0x30e24
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_00030e24(int param_1)

{
  byte bVar1;
  FILE *pFVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  __pid_t _Var6;
  int *piVar7;

  if ((param_1 == 0) || (bVar1 = *(byte *)(param_1 + 0x9c), (bVar1 & 4) != 0)) {
    piVar7 = __errno_location();
    *piVar7 = 0x16;
    return 0;
  }
  puVar3 = (uint *)__errno_location();
  *puVar3 = bVar1 & 4;
  bVar1 = *(byte *)(param_1 + 0x9c);
  if ((bVar1 & 1) == 0) {
    iVar4 = FUN_00030adc(param_1);
    if (iVar4 < 0) {
      return 0;
    }
    iVar5 = ioctl(iVar4,0x4c05,param_1 + 0xa8U);
    iVar4 = DAT_0004f8a4;
    if (iVar5 != 0) {
      *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 4;
      pFVar2 = stderr;
      if (DAT_0004f8a4 << 0x1d < 0) {
        _Var6 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"loopdev","CXT");
        FUN_0003034c(param_1,"reading loop_info64 FAILED");
        return bVar1 & 1;
      }
      return 0;
    }
    *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xfa | 1;
    pFVar2 = stderr;
    if (iVar4 << 0x1d < 0) {
      _Var6 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"loopdev","CXT");
      FUN_0003034c(param_1,"reading loop_info64 OK");
      return param_1 + 0xa8U;
    }
  }
  return param_1 + 0xa8;
}
