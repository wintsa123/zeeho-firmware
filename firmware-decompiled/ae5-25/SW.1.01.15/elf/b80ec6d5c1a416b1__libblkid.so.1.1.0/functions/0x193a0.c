// 功能：实现 blkid_new_probe：初始化、分配或创建对象并建立所需关联；调用 blkid_init_debug、calloc、getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_new_probe
// 地址：0x193a0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void * blkid_new_probe(void)

{
  FILE *param0;
  void *pvVar1;
  __pid_t param2;

  blkid_init_debug(0);
  pvVar1 = calloc(1,0xc0);
  param0 = stderr;
  if (pvVar1 != (void *)0x0) {
    if (DAT_0004f5b4 << 0x17 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      FUN_00019368("allocate a new probe");
    }
    *(undefined **)((int)pvVar1 + 0x54) = &DAT_0004e278;
    *(undefined4 *)((int)pvVar1 + 0x58) = 1;
    *(undefined4 *)((int)pvVar1 + 0x5c) = 0x6a;
    *(undefined **)((int)pvVar1 + 0x70) = &DAT_0004e8c8;
    *(undefined4 *)((int)pvVar1 + 0x74) = 0;
    *(undefined4 *)((int)pvVar1 + 0x78) = 0;
    *(int *)((int)pvVar1 + 0x4c) = (int)pvVar1 + 0x4c;
    *(int *)((int)pvVar1 + 0x50) = (int)pvVar1 + 0x4c;
    *(int *)((int)pvVar1 + 0xac) = (int)pvVar1 + 0xac;
    *(int *)((int)pvVar1 + 0xb0) = (int)pvVar1 + 0xac;
    *(undefined **)((int)pvVar1 + 0x8c) = &DAT_0004d4ac;
    *(undefined4 *)((int)pvVar1 + 0x90) = 0;
    *(undefined4 *)((int)pvVar1 + 0x94) = 0;
  }
  return pvVar1;
}
