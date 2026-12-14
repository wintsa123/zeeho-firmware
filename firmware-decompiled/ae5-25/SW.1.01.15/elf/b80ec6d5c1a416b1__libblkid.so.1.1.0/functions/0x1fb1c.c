// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 realloc、memset、FUN_0001fb08、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001fb1c
// 地址：0x1fb1c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001fb1c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  __pid_t param2;
  void *pvVar3;
  undefined4 *__s;

  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 < *(int *)(param_1 + 0xc)) {
    pvVar3 = *(void **)(param_1 + 0x10);
  }
  else {
    pvVar3 = realloc(*(void **)(param_1 + 0x10),(*(int *)(param_1 + 0xc) + 0x20) * 0xf8);
    if (pvVar3 == (void *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = *(int *)(param_1 + 8);
    *(void **)(param_1 + 0x10) = pvVar3;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x20;
  }
  __s = (undefined4 *)(iVar1 * 0xf8 + (int)pvVar3);
  *(int *)(param_1 + 8) = iVar1 + 1;
  memset(__s,0,0xf8);
  if (param_2 != 0) {
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
  }
  __s[0x3d] = param_2;
  uVar2 = FUN_0001fb08(param_1);
  *__s = param_3;
  __s[1] = param_4;
  __s[2] = param_5;
  __s[3] = param_6;
  __s[0x12] = uVar2;
  param0 = stderr;
  if (DAT_0004f5b4 << 0x17 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    FUN_0001f75c("parts: add partition (start=%llu, size=%llu)");
    return __s;
  }
  return __s;
}
