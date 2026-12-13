// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：llist_add_batch
// 地址：0xc053b7b8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool llist_add_batch(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;

  do {
    iVar3 = *param_3;
    *param_2 = iVar3;
    HintPreloadData(param_3);
    do {
      ExclusiveAccess(param_3);
      iVar4 = *param_3;
      bVar2 = false;
      if (iVar4 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(param_3);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *param_3 = param_1;
        }
      }
    } while (bVar2);
  } while (iVar3 != iVar4);
  return iVar3 == 0;
}
