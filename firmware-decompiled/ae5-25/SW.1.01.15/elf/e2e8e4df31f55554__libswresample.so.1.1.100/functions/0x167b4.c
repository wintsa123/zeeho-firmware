// 功能：功能未能确认；可见对 av_log、abort 的调用。
// 名称：FUN_000167b4
// 地址：0x167b4
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

int FUN_000167b4(int param_1)

{
  int iVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar4 = (int *)(param_1 + 0x1944);
  iVar1 = FUN_00017d44(piVar4,*(int *)(param_1 + 0x1b0c) + *(int *)(param_1 + 0x1b10) * 2);
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0x19d4) == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","a->planar","libswresample/resample.c",0x164);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar1 = *(int *)(param_1 + 0x19c8);
    if (iVar1 < 1) {
      iVar2 = *(int *)(param_1 + 0x1b10);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x1b10);
      iVar5 = 0;
      do {
        if (0 < iVar2) {
          iVar1 = 0;
          do {
            iVar2 = *(int *)(param_1 + 0x1b0c) + iVar2;
            __n = *(size_t *)(param_1 + 0x19cc);
            iVar3 = iVar2 - iVar1;
            iVar2 = iVar2 + iVar1;
            iVar1 = iVar1 + 1;
            memcpy((void *)(__n * iVar2 + *piVar4),(void *)(__n * (iVar3 + -1) + *piVar4),__n);
            iVar2 = *(int *)(param_1 + 0x1b10);
          } while (iVar1 < iVar2);
          iVar1 = *(int *)(param_1 + 0x19c8);
        }
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar5 < iVar1);
    }
    iVar1 = 0;
    *(int *)(param_1 + 0x1b10) = iVar2 + (iVar2 + 1) / 2;
  }
  return iVar1;
}
