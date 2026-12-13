// 功能：功能未能确认；可见对 __skb_to_sgvec 的调用。
// 名称：skb_to_sgvec
// 地址：0xc061c46c
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_to_sgvec(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = __skb_to_sgvec();
  if (0 < iVar1) {
    iVar1 = (iVar1 + 0xfffffff) * 0x10;
    *(uint *)(param_2 + iVar1) = *(uint *)(param_2 + iVar1) & 0xfffffffe | 2;
  }
  return;
}
