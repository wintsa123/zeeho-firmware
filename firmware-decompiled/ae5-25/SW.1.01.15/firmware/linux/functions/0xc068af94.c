// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：xfrm_policy_byid
// 地址：0xc068af94
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_policy_byid(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                    undefined4 *param_7)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  uint uStack_18;

  if (param_4 != (param_5 & 7)) {
    *param_7 = 0xfffffffe;
    return 0;
  }
  *param_7 = 0;
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar2 = *(int **)(*(int *)(param_1 + 0x6fc) +
                    ((param_5 ^ param_5 >> 8) & *(uint *)(param_1 + 0x700)) * 4);
  while( true ) {
    piVar3 = piVar2;
    uStack_18 = param_4;
    if ((piVar2 == (int *)0x0) || (piVar3 = piVar2 + -2, piVar3 == (int *)0x0)) goto LAB_c068afce;
    if ((*(byte *)(piVar2 + 0x43) == param_3) &&
       ((piVar2[0xc] == param_5 && ((piVar2[0xe] & param_2) == piVar2[0xd])))) break;
    piVar2 = (int *)*piVar2;
  }
  piVar2 = piVar2 + 2;
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  if (param_6 == 0) {
LAB_c068afce:
    __local_bh_enable_ip(0xc068b02e,0x200);
  }
  else {
    *param_7 = 0;
    __xfrm_policy_unlink(piVar3,param_4);
    __local_bh_enable_ip(0xc068b02e,0x200);
    xfrm_policy_kill(piVar3);
  }
  return (int)piVar3;
}
