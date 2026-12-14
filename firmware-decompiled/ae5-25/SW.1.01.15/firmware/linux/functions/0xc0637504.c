// 功能：BPF 辅助函数 bpf_l3_csum_replace：校验 offset 与标志，确保目标位置可写，按旧值/新值或差值更新 IPv4 头校验和并折叠进位，写回 skb 数据区。
// 名称：bpf_l3_csum_replace
// 地址：0xc0637504
// 组件：Linux
// 反编译器：Ghidra 12.2

ulonglong bpf_l3_csum_replace(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                             uint param_5,int param_6,uint param_7,undefined4 param_8,uint param_9,
                             int param_10)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;

  if ((param_9 & 0xfffffff0) != 0 || param_10 != 0) {
    return 0xffffffffffffffea;
  }
  if ((param_3 < 0x10000) && (-1 < (int)(param_3 << 0x1f))) {
    iVar1 = skb_ensure_writable(param_1,param_3 + 2);
    iVar2 = *(int *)(param_1 + 0xa8);
    *(int *)(param_1 + 0x34) = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) + iVar2;
    if (iVar1 == 0) {
      if (param_10 == 0 && param_9 == 2) {
        uVar3 = (uint)(ushort)(~*(ushort *)(iVar2 + param_3) + ~(ushort)param_5);
        if (uVar3 < (ushort)~(ushort)param_5) {
          uVar3 = uVar3 + 1;
        }
        uVar3 = uVar3 + (param_7 & 0xffff);
        uVar4 = (ushort)uVar3;
        if ((uVar3 & 0xffff) < (param_7 & 0xffff)) {
          uVar4 = uVar4 + 1;
        }
        *(ushort *)(iVar2 + param_3) = ~uVar4;
        return CONCAT44(param_10,param_9) & 0xfffffffffffffff0;
      }
      if (param_10 == 0 && param_9 == 4) {
        uVar3 = ~(uint)*(ushort *)(iVar2 + param_3) + ~param_5 + param_7 +
                (uint)CARRY4(~(uint)*(ushort *)(iVar2 + param_3),~param_5);
        if (uVar3 < param_7) {
          uVar3 = uVar3 + 1;
        }
        *(ushort *)(iVar2 + param_3) = ~(ushort)(uVar3 + (uVar3 >> 0x10 | uVar3 << 0x10) >> 0x10);
        return CONCAT44(param_10,param_9) & 0xfffffffffffffff0;
      }
      if (param_9 != 0 || param_10 != 0) {
        return 0xffffffffffffffea;
      }
      if (param_6 == 0 && param_5 == 0) {
        uVar3 = (uint)CARRY4(param_7,~(uint)*(ushort *)(iVar2 + param_3)) +
                param_7 + ~(uint)*(ushort *)(iVar2 + param_3);
        *(ushort *)(iVar2 + param_3) = ~(ushort)(uVar3 + (uVar3 >> 0x10 | uVar3 * 0x10000) >> 0x10);
        return CONCAT44(param_10,param_9) & 0xfffffffffffffff0;
      }
      return 0xffffffffffffffea;
    }
  }
  return 0xfffffffffffffff2;
}
