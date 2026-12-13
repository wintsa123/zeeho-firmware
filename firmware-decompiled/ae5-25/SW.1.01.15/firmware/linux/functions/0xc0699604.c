// 功能：功能未能确认；可见对 sk_dst_check、dst_release 的调用。
// 名称：ip6_sk_dst_lookup_flow
// 地址：0xc0699604
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_sk_dst_lookup_flow(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar3 = *(int *)(param_1 + 0x1c8);
  }
  iVar1 = sk_dst_check(param_1,*(undefined4 *)(iVar3 + 0x48));
  iVar3 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar3 = *(int *)(param_1 + 0x1c8);
  }
  if (iVar1 != 0) {
    if ((**(short **)(iVar1 + 0x10) == 10) &&
       ((((piVar2 = *(int **)(iVar3 + 0x24), *(int *)(iVar1 + 0x8c) == 0x80 &&
          (param_2[0xb] == *(int *)(iVar1 + 0x88) &&
           ((param_2[9] == *(int *)(iVar1 + 0x80) && param_2[8] == *(int *)(iVar1 + 0x7c)) &&
           param_2[10] == *(int *)(iVar1 + 0x84)))) ||
         ((piVar2 != (int *)0x0 &&
          (((param_2[8] == *piVar2 && piVar2[1] == param_2[9]) && piVar2[2] == param_2[10]) &&
           piVar2[3] == param_2[0xb])))) &&
        ((((int)((uint)*(byte *)((int)param_2 + 0xf) << 0x1d) < 0 || (*param_2 == 0)) ||
         (*param_2 == *(int *)(*(int *)(iVar1 + 0xc) + 0xc0))))))) {
      return;
    }
    dst_release();
  }
  ip6_dst_lookup_flow(param_1,param_2,param_3);
  return;
}
