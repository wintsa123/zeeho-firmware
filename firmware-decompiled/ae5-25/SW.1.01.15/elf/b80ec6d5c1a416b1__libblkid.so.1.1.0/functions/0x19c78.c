// 功能：实现 blkid_free_probe：清理、释放相关资源或注销对象；调用 free、close、blkid_probe_reset_buffers、FUN_00019580、getpid，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_free_probe
// 地址：0x19c78
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void blkid_free_probe(int *param_1)

{
  int *piVar1;
  FILE *param0;
  __pid_t param2;
  int *piVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar2 = param_1;
  do {
    if (*(code **)(piVar2[0x15] + 0x24) != (code *)0x0) {
      (**(code **)(piVar2[0x15] + 0x24))(param_1,piVar2[0x1b]);
    }
    piVar1 = piVar2 + 0x1a;
    piVar2 = piVar2 + 7;
    free((void *)*piVar1);
  } while (param_1 + 0x15 != piVar2);
  if ((param_1[0xc] << 0x1e < 0) && (-1 < *param_1)) {
    close(*param_1);
  }
  blkid_probe_reset_buffers(param_1);
  FUN_00019580(param_1);
  blkid_free_probe(param_1[0x2e]);
  param0 = stderr;
  if (DAT_0004f5b4 << 0x17 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    FUN_00019368("free probe");
  }
  free(param_1);
  return;
}
