// 功能：构造并发送 TCP RST：解析入包并设置带 ACK 的复位序号，处理时间戳与 IP 选项，经 ip_send_unicast_reply 发出，释放临时 skb。
// 名称：tcp_v4_send_reset
// 地址：0xc066bab0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_send_reset(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_60;
  undefined2 **ppuStack_5c;
  undefined4 uStack_58;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  uint uStack_48;
  ushort uStack_44;
  undefined2 *puStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;

  uVar4 = *(ushort *)(param_2 + 0x96);
  iVar6 = *(int *)(param_2 + 0xa4);
  iVar5 = iVar6 + (uint)uVar4;
  if (-1 < (int)((uint)*(byte *)(iVar5 + 0xd) << 0x1d)) {
    if ((param_1 == 0) && (*(short *)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 0x5c) != 2)) {
      return;
    }
    __memzero(&uStack_50,0x14);
    uStack_4e = *(undefined2 *)(iVar6 + (uint)uVar4);
    uVar4 = uStack_44 & 0xfb0f;
    uStack_50 = *(undefined2 *)(iVar5 + 2);
    uStack_44 = uVar4 | 0x450;
    if ((int)((uint)*(byte *)(iVar5 + 0xd) << 0x1b) < 0) {
      uStack_4c = *(undefined4 *)(iVar5 + 8);
    }
    else {
      uStack_44 = uVar4 | 0x1450;
      uVar2 = *(uint *)(iVar5 + 4);
      uVar2 = ((*(byte *)(iVar5 + 0xd) & 1) - ((int)((uint)*(byte *)(iVar5 + 0xd) << 0x1e) >> 0x1f))
              + *(int *)(param_2 + 0x54) + (uint)(*(byte *)(iVar5 + 0xc) >> 4) * -4 +
              (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18);
      uStack_48 = uVar2 * 0x1000000 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
    }
    __memzero(&puStack_3c,0x1c);
    iVar5 = (uint)*(ushort *)(param_2 + 0x98) + *(int *)(param_2 + 0xa4);
    uVar1 = *(uint *)(iVar5 + 0xc);
    uVar2 = *(uint *)(iVar5 + 0x10);
    uStack_38 = 0x14;
    uStack_2c = 8;
    uVar3 = uVar1 + uVar2;
    iStack_30 = uVar3 + CARRY4(uVar1,uVar2) + 0x1a000000 +
                (uint)(0xe5ffffff < uVar3 || CARRY4(uVar3 + 0x1a000000,(uint)CARRY4(uVar1,uVar2)));
    if (param_1 == 0) {
      uStack_34 = 0;
    }
    else {
      if (*(char *)(param_1 + 0x12) == '\x06') {
        uStack_34 = (*(byte *)(param_1 + 0x78) & 3) >> 1;
      }
      else if (*(char *)(param_1 + 0x12) == '\f') {
        uStack_34 = (*(byte *)(param_1 + 0xa9) & 0x3f) >> 5;
      }
      else {
        uStack_34 = (*(byte *)(param_1 + 0x1e4) & 0x3f) >> 5;
      }
      uStack_28 = *(undefined4 *)(param_1 + 0x14);
    }
    uStack_24 = *(undefined1 *)(iVar5 + 1);
    *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) + 0x200;
    iVar5 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
    uStack_58 = 0x14;
    uStack_60 = *(undefined4 *)(iVar5 + 0x10);
    ppuStack_5c = &puStack_3c;
    puStack_3c = &uStack_50;
    ip_send_unicast_reply(uRam00000000,param_2,param_2 + 0x34,*(undefined4 *)(iVar5 + 0xc));
    iRam0000002c = iRam0000002c + 1;
    iRam00000038 = iRam00000038 + 1;
    __local_bh_enable_ip(0xc066bb80,0x200);
  }
  return;
}
