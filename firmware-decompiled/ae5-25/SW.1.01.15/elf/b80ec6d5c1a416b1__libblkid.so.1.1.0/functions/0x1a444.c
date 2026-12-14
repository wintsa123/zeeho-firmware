// 功能：实现 blkid_probe_step_back：处理相关业务逻辑；调用 blkid_probe_reset_buffers、getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_probe_step_back
// 地址：0x1a444
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_step_back(int param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0xa8);
  if (piVar4 == (int *)0x0) {
    return 0xffffffff;
  }
  if (-1 < *(int *)(param_1 + 0x30) << 0x1a) {
    blkid_probe_reset_buffers();
  }
  iVar3 = piVar4[4];
  if (-1 < iVar3) {
    iVar3 = iVar3 + -1;
    piVar4[4] = iVar3;
    pFVar1 = stderr;
    if (DAT_0004f5b4 << 0x17 < 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
      FUN_00019368("step back: moving %s chain index to %d",*(undefined4 *)(*piVar4 + 4),piVar4[4]);
      iVar3 = piVar4[4];
    }
  }
  pFVar1 = stderr;
  if (iVar3 != -1) {
    return 0;
  }
  if (*(int *)*piVar4 == 0) {
    iVar3 = 0;
    if (-1 < DAT_0004f5b4 << 0x17) goto LAB_0001a490;
LAB_0001a4f8:
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
    FUN_00019368("step back: moving to previous chain");
  }
  else {
    iVar3 = *(int *)*piVar4 + -1;
    if (DAT_0004f5b4 << 0x17 < 0) goto LAB_0001a4f8;
  }
  if (iVar3 != 0) {
    *(int *)(param_1 + 0xa8) = iVar3 * 0x1c + param_1 + 0x54;
    return 0;
  }
LAB_0001a490:
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return 0;
}
