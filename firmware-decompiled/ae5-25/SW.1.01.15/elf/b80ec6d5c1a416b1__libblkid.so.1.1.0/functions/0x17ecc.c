// 功能：实现 blkid_probe_all：处理相关业务逻辑；调用 getpid、fprintf、FUN_00016e68、FUN_00017420、time，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_probe_all
// 地址：0x17ecc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_probe_all(int param_1)

{
  int iVar1;
  FILE *pFVar2;
  int iVar3;
  time_t tVar4;
  __pid_t _Var5;

  pFVar2 = stderr;
  if (DAT_0004f5b4 << 0x16 < 0) {
    _Var5 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libblkid","PROBE");
    FUN_00016e68("Begin blkid_probe_all()");
    iVar3 = FUN_00017420(param_1,0);
  }
  else {
    iVar3 = FUN_00017420(param_1,0);
  }
  iVar1 = DAT_0004f5b4;
  if (iVar3 == 0) {
    tVar4 = time((time_t *)0x0);
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 2;
    iVar1 = DAT_0004f5b4;
    *(time_t *)(param_1 + 0x10) = tVar4;
  }
  pFVar2 = stderr;
  if (iVar1 << 0x16 < 0) {
    _Var5 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libblkid","PROBE");
    FUN_00016e68("End blkid_probe_all() [rc=%d]",iVar3);
    return iVar3;
  }
  return iVar3;
}
