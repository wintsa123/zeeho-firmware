// 功能：功能未能确认；可见对 calloc、getpid 的调用。
// 名称：FUN_00016b24
// 地址：0x16b24
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void * FUN_00016b24(void)

{
  FILE *param0;
  void *pvVar1;
  __pid_t param2;

  pvVar1 = calloc(1,0x48);
  param0 = stderr;
  if (pvVar1 != (void *)0x0) {
    if (DAT_0004f5b4 << 0x1b < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","DEV");
      FUN_00016ac8(pvVar1,"alloc");
    }
    *(void **)pvVar1 = pvVar1;
    *(void **)((int)pvVar1 + 4) = pvVar1;
    *(int *)((int)pvVar1 + 8) = (int)pvVar1 + 8;
    *(int *)((int)pvVar1 + 0xc) = (int)pvVar1 + 8;
  }
  return pvVar1;
}
