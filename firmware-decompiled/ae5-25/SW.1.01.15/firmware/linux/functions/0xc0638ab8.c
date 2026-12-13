// 功能：功能未能确认；可见对 __skb_get_hash 的调用。
// 名称：bpf_get_hash_recalc
// 地址：0xc0638ab8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bpf_get_hash_recalc(int param_1)

{
  if ((*(byte *)(param_1 + 0x65) & 0x18) == 0) {
    __skb_get_hash();
    return *(undefined4 *)(param_1 + 0x78);
  }
  return *(undefined4 *)(param_1 + 0x78);
}
