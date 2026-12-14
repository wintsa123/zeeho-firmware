// 功能：发送 TCP 零窗口探测报文：构造带序号探针的 skb，设置探测标记并通过 __tcp_transmit_skb 发送。
// 名称：tcp_xmit_probe_skb
// 地址：0xc06684b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_xmit_probe_skb(int param_1,uint param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  ulonglong uVar9;

  iVar2 = __alloc_skb(0xd0,*(uint *)(param_1 + 0xe8) & 0x2000 | 0x2080220,0,0xffffffff);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    *(int *)(iVar2 + 0xa8) = *(int *)(iVar2 + 0xa8) + 0xd0;
    *(int *)(iVar2 + 0x9c) = *(int *)(iVar2 + 0x9c) + 0xd0;
    iVar5 = *(int *)(param_1 + 0x398);
    *(undefined2 *)(iVar2 + 0x24) = 0x10;
    iVar5 = iVar5 - (param_2 ^ 1);
    *(byte *)(iVar2 + 0x65) = *(byte *)(iVar2 + 0x65) | 3;
    *(undefined4 *)(iVar2 + 0x6c) = 0;
    *(int *)(iVar2 + 0x18) = iVar5;
    *(int *)(iVar2 + 0x1c) = iVar5;
    *(undefined2 *)(iVar2 + 0x20) = 1;
    uVar9 = sched_clock();
    uVar4 = (uint)(uVar9 >> 0x20);
    lVar1 = (uVar9 & 0xffffffff) * 0x8d4fdf3b;
    uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
    bVar8 = 0x72b020c4 < (uint)lVar1;
    uVar9 = (uVar9 & 0xffffffff) * 0x83126e97 +
            (ulonglong)
            CONCAT14(0x7ced9168 < uVar6 || CARRY4(uVar6 + 0x83126e97,(uint)bVar8),
                     uVar6 + 0x83126e97 + (uint)bVar8);
    uVar6 = (uint)(uVar9 >> 0x20);
    uVar7 = (uint)((ulonglong)uVar4 * 0x8d4fdf3b + (uVar9 & 0xffffffff) >> 0x20);
    lVar1 = (ulonglong)uVar4 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar6),uVar7 + uVar6);
    *(undefined4 *)(iVar2 + 0xc) = 0xffff8ad0;
    *(uint *)(iVar2 + 8) = (uint)lVar1 >> 9 | (int)((ulonglong)lVar1 >> 0x20) << 0x17;
    disableIRQinterrupts();
    *(int *)(param_3 * 4) = *(int *)(param_3 * 4) + 1;
    uVar3 = __tcp_transmit_skb(param_1,iVar2,0,0,*(undefined4 *)(param_1 + 0x378));
  }
  return uVar3;
}
