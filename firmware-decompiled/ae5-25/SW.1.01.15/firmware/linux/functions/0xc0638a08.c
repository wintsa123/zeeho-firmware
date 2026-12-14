// 功能：BPF 辅助函数 bpf_csum_update：在 CHECKSUM_COMPLETE 模式下把 32 位种子累加到 skb->csum 并折叠进位，否则返回 -ENOTSUPP。
// 名称：bpf_csum_update
// 地址：0xc0638a08
// 组件：Linux
// 反编译器：Ghidra 12.2

ulonglong bpf_csum_update(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
    uVar1 = param_3 + *(uint *)(param_1 + 0x6c) + (uint)CARRY4(param_3,*(uint *)(param_1 + 0x6c));
    *(uint *)(param_1 + 0x6c) = uVar1;
    return (ulonglong)uVar1;
  }
  return 0xfffffffffffffdf4;
}
