// 功能：功能未能确认；可见对 call_rcu_bh 的调用。
// 名称：qdisc_put_stab
// 地址：0xc063e8b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_put_stab(int param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x28) + -1;
  *(int *)(param_1 + 0x28) = iVar1;
  if (iVar1 == 0) {
    piVar2 = *(int **)(param_1 + 0xc);
    iVar1 = *(int *)(param_1 + 8);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(undefined4 *)(param_1 + 8) = 0x100;
    *(undefined4 *)(param_1 + 0xc) = 0x200;
    call_rcu_bh(param_1,0xc063e8ad);
    return;
  }
  return;
}
