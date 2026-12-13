// 功能：功能未能确认；可见对 pskb_expand_head、__pskb_pull_tail 的调用。
// 名称：skb_pad
// 地址：0xc061deb0
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_pad(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (((*(byte *)(param_1 + 0x62) & 1) == 0) ||
     (iVar1 = *(int *)(param_1 + 0xa0), (*(uint *)(iVar1 + 0x20) & 0xffff) == 1)) {
    iVar2 = *(int *)(param_1 + 0x58);
    iVar1 = 0;
    if (iVar2 == 0) {
      iVar1 = *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c);
    }
    if (param_2 <= iVar1) goto LAB_c061df02;
    iVar1 = *(int *)(param_1 + 0xa0);
    iVar3 = (param_2 + iVar2) - (iVar1 - *(int *)(param_1 + 0x9c));
    if ((*(byte *)(param_1 + 0x62) & 1) != 0) goto LAB_c061ded8;
LAB_c061df2c:
    if (0 < iVar3) goto LAB_c061dee0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x58);
    iVar3 = (param_2 + iVar2) - (iVar1 - *(int *)(param_1 + 0x9c));
LAB_c061ded8:
    if ((*(uint *)(iVar1 + 0x20) & 0xffff) == 1) goto LAB_c061df2c;
LAB_c061dee0:
    iVar1 = pskb_expand_head(param_1,0,iVar3,0x2080020);
    if (iVar1 != 0) goto LAB_c061df46;
    iVar2 = *(int *)(param_1 + 0x58);
  }
  if (iVar2 != 0) {
    iVar1 = -0xc;
    iVar2 = __pskb_pull_tail(param_1);
    if (iVar2 == 0) {
LAB_c061df46:
      kfree_skb(param_1);
      return iVar1;
    }
  }
LAB_c061df02:
  if (param_2 == 0) {
    return 0;
  }
  __memzero(*(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0x54),param_2);
  return 0;
}
