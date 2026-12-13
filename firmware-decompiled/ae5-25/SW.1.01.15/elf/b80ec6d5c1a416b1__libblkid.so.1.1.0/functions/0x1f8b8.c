// 功能：功能未能确认；可见对 getpid 的调用。
// 名称：blkid_probe_get_partitions
// 地址：0x1f8b8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_get_partitions(int param_1)

{
  FILE *__stream;
  int iVar1;
  __pid_t _Var2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  piVar3 = (int *)(param_1 + 0x8c);
  uVar6 = *(undefined4 *)(param_1 + 0xa8);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  pcVar4 = *(code **)(*piVar3 + 0x1c);
  *(int **)(param_1 + 0xa8) = piVar3;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x98) = 1;
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  iVar1 = (*pcVar4)();
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) = uVar6;
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  __stream = stderr;
  if (iVar1 != 0) {
    return 0;
  }
  if (DAT_0004f5b4 << 0x17 < 0) {
    _Var2 = getpid();
    fprintf(__stream,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
    FUN_00019368("returning %s binary data",*(undefined4 *)(*piVar3 + 4));
  }
  return *(undefined4 *)(param_1 + 0xa4);
}
