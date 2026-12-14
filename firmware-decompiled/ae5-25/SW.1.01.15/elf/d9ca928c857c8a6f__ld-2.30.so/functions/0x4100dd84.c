// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4100bea0、FUN_4100bec8，使用字符串 "<main program>"，并访问全局量 DAT_410174e8，根据条件分支处理。
// 名称：FUN_4100dd84
// 地址：0x4100dd84
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100dd84(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  pcVar1 = *(char **)(param_1 + 4);
  if ((*pcVar1 == '\0') && (pcVar1 = (char *)*_dl_argv, pcVar1 == (char *)0x0)) {
    pcVar1 = "<main program>";
  }
  FUN_4100bea0("object=%s [%lu]\n",pcVar1,*(undefined4 *)(param_1 + 0x18));
  if (*(int *)(param_1 + 0x1d0) == 0) {
    FUN_4100bea0(" no scope\n");
  }
  else {
    iVar5 = param_2 << 2;
    iVar2 = *(int *)(*(int *)(param_1 + 0x1d0) + param_2 * 4);
    while (iVar2 != 0) {
      FUN_4100bea0(" scope %u:",param_2);
      piVar3 = *(int **)(*(int *)(param_1 + 0x1d0) + iVar5);
      if (piVar3[1] != 0) {
        uVar4 = 0;
        do {
          if (**(char **)(*(int *)(*piVar3 + uVar4 * 4) + 4) == '\0') {
            pcVar1 = (char *)*_dl_argv;
            if (pcVar1 == (char *)0x0) {
              pcVar1 = "<program name unknown>";
            }
            FUN_4100bec8(&DAT_410174e8,pcVar1);
          }
          else {
            FUN_4100bec8(&DAT_410174e8);
          }
          uVar4 = uVar4 + 1;
          piVar3 = *(int **)(*(int *)(param_1 + 0x1d0) + iVar5);
        } while (uVar4 < (uint)piVar3[1]);
      }
      iVar5 = iVar5 + 4;
      param_2 = param_2 + 1;
      FUN_4100bec8("\n");
      iVar2 = *(int *)(*(int *)(param_1 + 0x1d0) + iVar5);
    }
  }
  FUN_4100bea0("\n");
  return;
}
