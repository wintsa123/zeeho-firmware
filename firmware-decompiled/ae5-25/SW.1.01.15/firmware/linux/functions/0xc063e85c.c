// 功能：按尺寸表计算 skb 的调整后包长：若 stab 存在，把 skb->len 加上 stab 的 overhead 后按 size/shift/mask 查 size 表计算分段包长，再左移 cell_align 得到结果并写回 skb->len，最小值为 1。
// 名称：__qdisc_calculate_pkt_len
// 地址：0xc063e85c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __qdisc_calculate_pkt_len(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar3 = *(uint *)(param_2 + 0x24);
  iVar1 = *(int *)(param_1 + 0x54) + *(int *)(param_2 + 0x14);
  if (uVar3 != 0) {
    uVar2 = iVar1 + *(short *)(param_2 + 0x12);
    uVar2 = (int)(uVar2 & ~((int)uVar2 >> 0x1f)) >> *(sbyte *)(param_2 + 0x10);
    if (uVar2 < uVar3) {
      uVar3 = (uint)*(ushort *)(param_2 + uVar2 * 2 + 0x2c);
    }
    else {
      uVar4 = __aeabi_uidivmod(uVar2,uVar3);
      uVar3 = (int)uVar4 * (uint)*(ushort *)(param_2 + uVar3 * 2 + 0x2a) +
              (uint)*(ushort *)(param_2 + (int)((ulonglong)uVar4 >> 0x20) * 2 + 0x2c);
    }
    iVar1 = uVar3 << *(sbyte *)(param_2 + 0x11);
  }
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0x18) = iVar1;
  return;
}
