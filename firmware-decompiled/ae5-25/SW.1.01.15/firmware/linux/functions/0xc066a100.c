// 功能：为监听套接字发送 SYN-ACK：从写队列取 SYN 段，必要时复制并重新挂队；设置 SYNACK 标志与 MSS/窗口等选项，调用 __tcp_transmit_skb 发送。
// 名称：tcp_send_synack
// 地址：0xc066a100
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_send_synack(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;

  puVar7 = *(uint **)(param_1 + 0xd4);
  if ((uint *)(param_1 + 0xd4) == puVar7 || puVar7 == (uint *)0x0) {
    return 0xfffffff2;
  }
  bVar4 = (byte)puVar7[9];
  if (-1 < (int)((uint)bVar4 << 0x1e)) {
    return 0xfffffff2;
  }
  uVar8 = bVar4 & 0x10;
  puVar1 = puVar7;
  if ((bVar4 & 0x10) == 0) {
    if (((int)((uint)*(byte *)((int)puVar7 + 0x62) << 0x1f) < 0) &&
       ((*(uint *)(puVar7[0x28] + 0x20) & 0xffff) != 1)) {
      puVar1 = (uint *)skb_copy(puVar7,0x2080020);
      if (puVar1 == (uint *)0x0) {
        return 0xfffffff4;
      }
      *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
      uVar3 = *puVar7;
      puVar5 = (uint *)puVar7[1];
      *puVar7 = uVar8;
      puVar7[1] = uVar8;
      *(uint **)(uVar3 + 4) = puVar5;
      *puVar5 = uVar3;
      *(byte *)((int)puVar1 + 0x62) = *(byte *)((int)puVar1 + 0x62) | 2;
      *(undefined4 *)(puVar1[0x28] + 0x20) = 0x10001;
      uVar8 = *(uint *)(param_1 + 0xd4);
      *puVar1 = uVar8;
      puVar1[1] = (uint)(param_1 + 0xd4);
      *(uint **)(param_1 + 0xd4) = puVar1;
      *(uint **)(uVar8 + 4) = puVar1;
      *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000;
      *(uint *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) - puVar7[0x2b];
      if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
         (iVar6 = puVar7[0x2b] + *(int *)(param_1 + 0x98), *(int *)(param_1 + 0x98) = iVar6,
         0x1fffff < iVar6)) {
        __sk_mem_reclaim(param_1,0x100000);
      }
      __kfree_skb(puVar7);
      *(uint *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + puVar1[0x2b];
      if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) == 0) {
        bVar4 = (byte)puVar1[9];
      }
      else {
        *(uint *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - puVar1[0x2b];
        bVar4 = (byte)puVar1[9];
      }
    }
    *(byte *)(puVar1 + 9) = bVar4 & 0x7f | 0x10;
    if ((int)((uint)*(byte *)(param_1 + 0x44a) << 0x1f) < 0) {
      if (((*(int *)(*(int *)(param_1 + 0x2c8) + 0xc) << 0x1e < 0) &&
          (*(byte *)(param_1 + 0x1e0) = *(byte *)(param_1 + 0x1e0) | 2,
          (1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0)) &&
         (iVar6 = *(int *)(param_1 + 0x1c8), iVar6 != 0)) {
        if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) == 0) {
          iVar6 = 0;
        }
        *(byte *)(iVar6 + 0x41) = *(byte *)(iVar6 + 0x41) | 2;
      }
    }
    else {
      *(byte *)(puVar1 + 9) = bVar4 & 0x3f | 0x10;
    }
  }
  uVar2 = __tcp_transmit_skb(param_1,puVar1,1,0x2080020,*(undefined4 *)(param_1 + 0x378));
  return uVar2;
}
