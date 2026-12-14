// 功能：实现 blkid_probe_invert_partitions_filter：处理相关业务逻辑；调用 getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_probe_invert_partitions_filter
// 地址：0x1f8a4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_invert_partitions_filter(int param_1)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;

  if ((*(int *)(*(int *)(param_1 + 0x8c) + 0x10) == 0) ||
     (puVar3 = *(uint **)(param_1 + 0xa0), puVar3 == (uint *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = *(int *)(*(int *)(param_1 + 0x8c) + 0x18) + 0x20U >> 5;
    if (uVar2 != 0) {
      puVar4 = puVar3;
      do {
        puVar5 = puVar4 + 1;
        *puVar4 = ~*puVar4;
        puVar4 = puVar5;
      } while (puVar3 + uVar2 != puVar5);
    }
    param0 = stderr;
    uVar1 = 0;
    if ((DAT_0004f5b4 & 0x100) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      FUN_00019368("probing filter inverted");
      return 0;
    }
  }
  return uVar1;
}
