// 功能：功能未能确认；可见对 __pskb_pull_tail、pskb_expand_head 的调用。
// 名称：skb_ensure_writable
// 地址：0xc061df50
// 组件：Linux
// 反编译器：Ghidra 12.2

uint skb_ensure_writable(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x54);
  if ((uVar2 - *(int *)(param_1 + 0x58) < param_2) &&
     ((uVar2 < param_2 ||
      (iVar1 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar2) + param_2), iVar1 == 0)))
     ) {
    return 0xfffffff4;
  }
  uVar2 = *(byte *)(param_1 + 0x62) & 1;
  if ((*(byte *)(param_1 + 0x62) & 1) != 0) {
    if (((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) != 1) &&
       ((uVar2 = *(uint *)(*(int *)(param_1 + 0xa0) + 0x20),
        (uVar2 & 0xffff) - ((int)uVar2 >> 0x10) != 1 ||
        ((uint)*(ushort *)(param_1 + 0x5e) <
         param_2 + (*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)))))) {
      uVar2 = pskb_expand_head(param_1,0,0,0x2080020);
      return uVar2;
    }
    uVar2 = 0;
  }
  return uVar2;
}
