// 功能：重新分配 skb 并保证至少 headroom 字节的头部空间：先复制 skb，若新 skb 头部空间不足则 pskb_expand_head 扩展，失败返回 NULL。
// 名称：skb_realloc_headroom
// 地址：0xc061edb8
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_realloc_headroom(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
  param_2 = param_2 - iVar3;
  if (param_2 < 1) {
    iVar3 = __pskb_copy_fclone(param_1,iVar3,0x2080020,0);
    return iVar3;
  }
  iVar1 = skb_clone(param_1,0x2080020);
  iVar3 = iVar1;
  if ((iVar1 != 0) &&
     (iVar2 = pskb_expand_head(iVar1,param_2 + 0x3fU & 0xffffffc0,0,0x2080020), iVar2 != 0)) {
    iVar3 = 0;
    kfree_skb(iVar1);
  }
  return iVar3;
}
