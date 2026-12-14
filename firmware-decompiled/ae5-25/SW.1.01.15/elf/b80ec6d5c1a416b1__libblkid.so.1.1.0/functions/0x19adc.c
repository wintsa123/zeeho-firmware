// 功能：实现 blkid_probe_reset_buffers：清理、释放相关资源或注销对象；调用 getpid、fprintf、FUN_00019368、free、read，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_probe_reset_buffers
// 地址：0x19adc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_reset_buffers(int param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  piVar6 = (int *)(param_1 + 0x4c);
  piVar5 = *(int **)(param_1 + 0x4c);
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xffffffdf;
  pFVar1 = stderr;
  if (piVar6 == piVar5) {
    return 0;
  }
  uVar4 = 0;
  if ((DAT_0004f5b4 & 0x2000) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","BUFFER");
    FUN_00019368("Resetting probing buffers");
    piVar5 = *(int **)(param_1 + 0x4c);
    if (piVar6 == piVar5) goto LAB_00019ba8;
    uVar4 = DAT_0004f5b4 & 0x2000;
  }
  while( true ) {
    iVar7 = *piVar5;
    piVar3 = (int *)piVar5[1];
    *(int **)(iVar7 + 4) = piVar3;
    *piVar3 = iVar7;
    pFVar1 = stderr;
    if (uVar4 == 0) {
      free(piVar5 + -6);
      piVar5 = *(int **)(param_1 + 0x4c);
    }
    else {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","BUFFER");
      FUN_00019368(" remove buffer: [off=%llu, len=%llu]");
      free(piVar5 + -6);
      piVar5 = *(int **)(param_1 + 0x4c);
    }
    if (piVar6 == piVar5) break;
    uVar4 = DAT_0004f5b4 & 0x2000;
  }
LAB_00019ba8:
  pFVar1 = stderr;
  if ((int)(DAT_0004f5b4 << 0x17) < 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
    FUN_00019368(" buffers summary: %llu bytes by %llu read() calls");
  }
  *(int **)(param_1 + 0x4c) = piVar6;
  *(int **)(param_1 + 0x50) = piVar6;
  return 0;
}
