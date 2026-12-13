// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：fsnotify_destroy_marks
// 地址：0xc04b9140
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_destroy_marks(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  iVar4 = *param_1;
  while (iVar4 != 0) {
    piVar5 = (int *)*param_1;
    piVar3 = piVar5 + -4;
    piVar2 = (int *)piVar5[1];
    HintPreloadData(piVar3);
    if (piVar2 != (int *)0x0) {
      iVar4 = *piVar5;
      *piVar2 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 4) = piVar2;
      }
      piVar5[1] = 0;
    }
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    fsnotify_destroy_mark(piVar5 + -5,piVar5[-3],piVar3,piVar5,param_4);
    fsnotify_put_mark(piVar5 + -5);
    iVar4 = *param_1;
  }
  return;
}
