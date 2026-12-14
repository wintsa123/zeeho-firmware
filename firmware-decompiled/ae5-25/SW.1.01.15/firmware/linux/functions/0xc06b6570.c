// 功能：构造并发送IPv6 TCP响应包（RST/ACK）：__alloc_skb分配skb，填充IPv6与TCP首部并计算校验和，查路由后ip6_xmit发出。
// 名称：tcp_v6_send_response.constprop.0
// 地址：0xc06b6570
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06b66c2) */
/* WARNING: Removing unreachable block (ram,0xc06b6726) */

void tcp_v6_send_response_constprop_0
               (int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
               int param_7,int param_8,undefined1 param_9,undefined4 param_10)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int aiStack_70 [2];
  undefined4 uStack_68;
  undefined1 uStack_62;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;

  if (param_6 == 0) {
    iVar6 = 0x8c;
    uVar7 = 0x14;
  }
  else {
    iVar6 = 0x98;
    uVar7 = 0x20;
  }
  iVar8 = *(int *)(param_1 + 0xa4);
  uVar1 = *(ushort *)(param_1 + 0x96);
  iVar3 = __alloc_skb(iVar6,0x2080020,0,0xffffffff);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0xa8) = *(int *)(iVar3 + 0xa8) + iVar6;
    *(int *)(iVar3 + 0x9c) = iVar6 + *(int *)(iVar3 + 0x9c);
    puVar4 = (undefined2 *)skb_push(iVar3,uVar7);
    *(short *)(iVar3 + 0x96) =
         (short)*(undefined4 *)(iVar3 + 0xa8) - (short)*(undefined4 *)(iVar3 + 0xa4);
    __memzero(puVar4,0x14);
    iVar6 = (uint)uVar1 + iVar8;
    puVar4[1] = *(undefined2 *)(iVar8 + (uint)uVar1);
    uVar2 = *(undefined2 *)(iVar6 + 2);
    *(uint *)(puVar4 + 2) =
         param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
         param_2 >> 0x18;
    *(uint *)(puVar4 + 4) =
         param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
         param_3 >> 0x18;
    *puVar4 = uVar2;
    uVar5 = 1;
    *(byte *)(puVar4 + 6) = *(byte *)(puVar4 + 6) & 0xf | (byte)((uVar7 >> 2) << 4);
    if (param_8 != 0) {
      uVar5 = ((*(byte *)(iVar6 + 0xd) ^ 0x10) & 0x1f) >> 4;
    }
    puVar4[7] = (ushort)((param_4 & 0xff) << 8) | (ushort)(param_4 >> 8) & 0xff;
    *(byte *)((int)puVar4 + 0xd) =
         (byte)(param_8 << 2) & 0x14 | (byte)(uVar5 << 4) | *(byte *)((int)puVar4 + 0xd) & 0xeb;
    if (param_6 != 0) {
      *(uint *)(puVar4 + 0xe) =
           param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 | (param_6 >> 0x10 & 0xff) << 8 |
           param_6 >> 0x18;
      *(undefined4 *)(puVar4 + 10) = 0xa080101;
      *(uint *)(puVar4 + 0xc) =
           param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10 | (param_5 >> 0x10 & 0xff) << 8 |
           param_5 >> 0x18;
    }
    __memzero(aiStack_70);
    uVar1 = *(ushort *)(iVar3 + 0x96);
    iVar6 = (uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4);
    uStack_50 = *(undefined4 *)(iVar6 + 8);
    uStack_4c = *(undefined4 *)(iVar6 + 0xc);
    uStack_48 = *(undefined4 *)(iVar6 + 0x10);
    uStack_44 = *(undefined4 *)(iVar6 + 0x14);
    uStack_40 = *(undefined4 *)(iVar6 + 0x18);
    uStack_3c = *(undefined4 *)(iVar6 + 0x1c);
    uStack_38 = *(undefined4 *)(iVar6 + 0x20);
    uStack_34 = *(undefined4 *)(iVar6 + 0x24);
    *(undefined4 *)(iVar3 + 0x6c) = 0;
    iVar6 = *(int *)(iVar3 + 0xa4);
    uStack_30 = param_10;
    *(byte *)(iVar3 + 0x65) = *(byte *)(iVar3 + 0x65) | 3;
    uVar7 = *(uint *)(iVar3 + 0x54);
    uVar7 = __csum_ipv6_magic(&uStack_40,&uStack_50,
                              uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                              (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18,0x6000000,0);
    *(short *)((uint)uVar1 + iVar6 + 0x10) =
         (short)(uVar7 + (uVar7 >> 0x10 | uVar7 << 0x10) >> 0x10);
    *(undefined2 *)(iVar3 + 0x6e) = 0x10;
    *(undefined2 *)(iVar3 + 0x6c) = *(undefined2 *)(iVar3 + 0x96);
    uStack_62 = 6;
    uVar7 = __ipv6_addr_type(&uStack_50);
    if (param_7 == 0 && (uVar7 & 0x32) != 0) {
      param_7 = *(int *)(param_1 + 0x30);
    }
    aiStack_70[0] = param_7;
    uStack_68 = 0;
    uStack_2c = puVar4[1];
    uStack_2a = *puVar4;
    uVar7 = ip6_dst_lookup_flow(0,aiStack_70,0);
    if (uVar7 < 0xfffff001) {
      *(uint *)(iVar3 + 0x48) = uVar7;
      ip6_xmit(0,iVar3,aiStack_70,uStack_68,0,param_9);
      disableIRQinterrupts();
      iRam0000002c = iRam0000002c + 1;
      if (param_8 != 0) {
        disableIRQinterrupts();
        iRam00000038 = iRam00000038 + 1;
      }
    }
    else {
      kfree_skb(iVar3);
    }
  }
  return;
}
