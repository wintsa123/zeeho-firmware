// 功能：功能未能确认；可见对 skb_clone、pskb_carve 的调用。
// 名称：pskb_extract
// 地址：0xc061ea28
// 组件：Linux
// 反编译器：Ghidra 12.2

int pskb_extract(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = skb_clone(param_1,param_4,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = pskb_carve(iVar1,param_2,param_4);
  if (-1 < iVar2) {
    if (*(uint *)(iVar1 + 0x54) <= param_3) {
      return iVar1;
    }
    if (*(int *)(iVar1 + 0x58) == 0) {
      *(uint *)(iVar1 + 0x54) = param_3;
      *(uint *)(iVar1 + 0x9c) = *(int *)(iVar1 + 0xa8) + param_3;
      return iVar1;
    }
    iVar2 = ___pskb_trim(iVar1,param_3);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  kfree_skb(iVar1);
  return 0;
}
