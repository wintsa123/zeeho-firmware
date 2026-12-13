// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：llist_del_first
// 地址：0xc053b7e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void llist_del_first(int *param_1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    return;
  }
  do {
    iVar4 = *piVar3;
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      piVar5 = (int *)*param_1;
      bVar2 = false;
      if (piVar5 == piVar3) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *param_1 = iVar4;
        }
      }
    } while (bVar2);
  } while ((piVar3 != piVar5) && (piVar3 = piVar5, piVar5 != (int *)0x0));
  return;
}
