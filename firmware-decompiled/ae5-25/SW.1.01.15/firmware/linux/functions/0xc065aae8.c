// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：inet_csk_prepare_forced_close
// 地址：0xc065aae8
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_csk_prepare_forced_close(_STACK *param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  _STACK *p_Var4;
  uint uVar5;

  p_Var4 = param_1 + 5;
  HintPreloadData(p_Var4);
  do {
    ExclusiveAccess(p_Var4);
    iVar2 = p_Var4->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var4);
  } while (!bVar1);
  p_Var4->num = iVar2;
  if (iVar2 == 0) {
    sk_free(param_1);
  }
  iVar2 = param_1[1].num_alloc;
  param_1[4].num = param_1[4].num | 1;
  puVar3 = *(uint **)(iVar2 + 0x88);
  uVar5 = *puVar3;
  *puVar3 = uVar5 + 1;
  puVar3[1] = puVar3[1] + (uint)(0xfffffffe < uVar5);
  *(undefined2 *)((int)&param_1->num_alloc + 2) = 0;
  return;
}
