// 功能：清空 IPv6 组播组记录中的源过滤链表：释放两个链表上的全部源项并复位源计数与过滤模式状态。
// 名称：ip6_mc_clear_src
// 地址：0xc06b115c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_mc_clear_src(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*(int *)(param_1 + 0x1c);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    kfree(piVar1);
    piVar1 = (int *)iVar2;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  piVar1 = (int *)*(int *)(param_1 + 0x18);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    kfree(piVar1);
    piVar1 = (int *)iVar2;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}
