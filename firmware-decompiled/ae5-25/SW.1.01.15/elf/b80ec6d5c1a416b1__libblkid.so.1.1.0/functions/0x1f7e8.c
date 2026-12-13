// 功能：功能未能确认；可见对 getpid 的调用。
// 名称：FUN_0001f7e8
// 地址：0x1f7e8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0001f7e8(int *param_1)

{
  int *piVar1;
  FILE *param0;
  int iVar2;
  __pid_t param2;
  int iVar3;

  if (param_1 != (int *)0x0) {
    if (param_1[5] != 0) {
      FUN_0001f794();
    }
    if (*param_1 != 0) {
      iVar2 = param_1[3];
      iVar3 = param_1[4];
      param_1[1] = 0;
      param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_1[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      param_1[5] = 0;
      param_1[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_1[3] = iVar2;
      param_1[4] = iVar3;
    }
    piVar1 = param_1 + 5;
    *piVar1 = (int)piVar1;
    param_1[6] = (int)piVar1;
    param_1[2] = 0;
    *param_1 = 1;
    param0 = stderr;
    if (DAT_0004f5b4 << 0x17 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      FUN_0001f75c("partlist reset");
      return;
    }
  }
  return;
}
