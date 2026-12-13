// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：direct_fifo_wait_timed
// 地址：0x17650
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_fifo_wait_timed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 4);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  while( true ) {
    if (*(int *)(param_1 + 8) != 0) {
      iVar2 = 0;
      goto LAB_00017684;
    }
    if (*(char *)(param_1 + 0x10) != '\0') break;
    iVar2 = direct_futex_wait_timed(piVar3,1,param_2,0,param_4);
    if (iVar2 != 0) {
LAB_00017684:
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + -1;
      return iVar2;
    }
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  iVar2 = 0;
  goto LAB_00017684;
}
