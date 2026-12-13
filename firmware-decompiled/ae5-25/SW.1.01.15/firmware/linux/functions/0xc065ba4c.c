// 功能：功能未能确认；可见对 inet_csk_reqsk_queue_drop、HintPreloadData 的调用。
// 名称：inet_csk_complete_hashdance
// 地址：0xc065ba4c
// 组件：Linux
// 反编译器：Ghidra 12.2

_STACK * inet_csk_complete_hashdance(int param_1,_STACK *param_2,int param_3,int param_4)

{
  bool bVar1;
  _STACK *p_Var2;
  int *piVar3;
  int iVar4;

  if (param_4 != 0) {
    inet_csk_reqsk_queue_drop(param_1,param_3);
    if ((*(byte *)(param_3 + 0x77) & 0xfe) == 0) {
      piVar3 = (int *)(param_1 + 0x26c);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + -1;
    }
    piVar3 = (int *)(param_1 + 0x268);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
    iVar4 = inet_csk_reqsk_queue_add(param_1,param_3,param_2);
    if (iVar4 != 0) {
      return param_2;
    }
  }
  p_Var2 = param_2 + 5;
  HintPreloadData(p_Var2);
  do {
    ExclusiveAccess(p_Var2);
    iVar4 = p_Var2->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var2);
  } while (!bVar1);
  p_Var2->num = iVar4;
  if (iVar4 == 0) {
    sk_free(param_2);
    return (_STACK *)0x0;
  }
  return (_STACK *)0x0;
}
