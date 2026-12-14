// 功能：构造并发送 TCP 纯 ACK：从入包解析序号、选项与时间戳，生成 ACK 段并通过 ip_send_unicast_reply 发出，构造失败时释放 skb。
// 名称：tcp_v4_send_ack.constprop.0
// 地址：0xc066c784
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_send_ack_constprop_0
               (int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
               int param_7,undefined4 param_8,byte param_9)

{
  uint uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_80;
  undefined2 **ppuStack_7c;
  undefined4 uStack_78;
  uint uStack_70;
  int iStack_6c;
  undefined2 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined1 uStack_4c;
  undefined2 uStack_48;
  undefined2 uStack_46;
  uint uStack_44;
  uint uStack_40;
  ushort uStack_3c;
  ushort uStack_3a;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;

  uStack_70 = (uint)param_9;
  uVar2 = *(ushort *)(param_1 + 0x96);
  iVar7 = *(int *)(param_1 + 0xa4);
  iStack_6c = iVar7 + (uint)uVar2;
  __memzero(&uStack_48,0x14);
  __memzero(&puStack_64,0x1c);
  iVar8 = 0x1a;
  sVar3 = 5;
  uStack_60 = 0x14;
  if (param_6 != 0) {
    uStack_2c = param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 | (param_6 >> 0x10 & 0xff) << 8 |
                param_6 >> 0x18;
    iVar8 = 0x26;
    uStack_30 = param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10 | (param_5 >> 0x10 & 0xff) << 8 |
                param_5 >> 0x18;
    uStack_34 = 0xa080101;
    sVar3 = 8;
    uStack_60 = 0x20;
  }
  uStack_46 = *(undefined2 *)(iVar7 + (uint)uVar2);
  uStack_3a = (ushort)((param_4 & 0xff) << 8) | (ushort)(param_4 >> 8) & 0xff;
  uStack_44 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
              param_2 >> 0x18;
  uStack_48 = *(undefined2 *)(iStack_6c + 2);
  uStack_3c = sVar3 << 4 | 0x1000U | uStack_3c & 0xef0f;
  iVar7 = (uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4);
  uStack_40 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
              param_3 >> 0x18;
  uStack_5c = param_8;
  uVar5 = *(uint *)(iVar7 + 0xc);
  uVar4 = *(uint *)(iVar7 + 0x10);
  uStack_54 = 8;
  uVar6 = uVar5 + uVar4;
  uVar1 = iVar8 * 0x1000000;
  iStack_58 = uVar6 + uVar1 + CARRY4(uVar5,uVar4) +
              (uint)(CARRY4(uVar6,uVar1) || CARRY4(uVar6 + uVar1,(uint)CARRY4(uVar5,uVar4)));
  if (param_7 != 0) {
    iStack_50 = param_7;
  }
  uStack_4c = (undefined1)uStack_70;
  *(int *)(((uint)&uStack_80 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_80 & 0xffffe000) + 4) + 0x200;
  iVar7 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  uStack_78 = uStack_60;
  uStack_80 = *(undefined4 *)(iVar7 + 0x10);
  ppuStack_7c = &puStack_64;
  puStack_64 = &uStack_48;
  ip_send_unicast_reply(uRam00000000,param_1,param_1 + 0x34,*(undefined4 *)(iVar7 + 0xc));
  iRam0000002c = iRam0000002c + 1;
  __local_bh_enable_ip(0xc066c84c,0x200);
  return;
}
