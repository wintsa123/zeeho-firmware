// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：put_pages_list
// 地址：0xc046bb64
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_pages_list(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  do {
    if (param_1 == (int *)*param_1) {
      return;
    }
    while( true ) {
      piVar5 = (int *)param_1[1];
      piVar2 = piVar5 + -5;
      iVar3 = *piVar5;
      piVar4 = (int *)piVar5[1];
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      *piVar5 = 0x100;
      piVar5[1] = 0x200;
      if (*piVar5 << 0x1f < 0) {
        piVar2 = (int *)(*piVar5 + -1);
      }
      piVar2 = piVar2 + 4;
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      if (iVar3 + -1 != 0) break;
      __put_page();
      if (param_1 == (int *)*param_1) {
        return;
      }
    }
  } while( true );
}
