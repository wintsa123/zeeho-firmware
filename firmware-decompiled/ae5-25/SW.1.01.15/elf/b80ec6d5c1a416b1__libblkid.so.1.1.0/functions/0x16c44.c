// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 puts、fprintf、fwrite，使用字符串 "dev: NULL"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016c44
// 地址：0x16c44
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00016c44(int param_1)

{
  int *piVar1;
  int *piVar2;

  if (param_1 == 0) {
    puts("  dev: NULL");
    return;
  }
  fprintf(stderr,"  dev: name = %s\n",*(char **)(param_1 + 0x14));
  fprintf(stderr,"  dev: DEVNO=\"0x%0llx\"\n",*(ulonglong *)(param_1 + 0x28));
  fprintf(stderr,"  dev: TIME=\"%ld.%ld\"\n",*(long *)(param_1 + 0x30),*(long *)(param_1 + 0x34));
  fprintf(stderr,"  dev: PRI=\"%d\"\n",*(int *)(param_1 + 0x20));
  fprintf(stderr,"  dev: flags = 0x%08X\n",*(uint *)(param_1 + 0x38));
  piVar1 = (int *)(param_1 + 8);
  piVar2 = (int *)*piVar1;
  do {
    if (piVar2 == piVar1) {
      return;
    }
    while (piVar2 != (int *)0x0) {
      fprintf(stderr,"    tag: %s=\"%s\"\n",(char *)piVar2[4],(char *)piVar2[5]);
      piVar2 = (int *)*piVar2;
      if (piVar2 == piVar1) {
        return;
      }
    }
    fwrite("    tag: NULL\n",1,0xe,stderr);
    piVar2 = _BLKID_2_31;
  } while( true );
}
