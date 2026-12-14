// 功能：从 skb 中截取指定偏移与长度的数据：先克隆 skb，用 pskb_carve 切掉偏移前内容，再裁剪到给定长度，失败时释放克隆并返回 NULL。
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
