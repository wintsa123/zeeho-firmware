// 功能：RAWv6 接收消息：从接收队列取 skb、处理错误与路径 MTU 队列、校验和并拷贝数据到用户空间，填写地址与控制信息。
// 名称：rawv6_recvmsg
// 地址：0xc06ae8dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint rawv6_recvmsg(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4,uint param_5,
                  undefined4 *param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint auStack_2c [2];

  iVar10 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar10 = *(int *)(param_1 + 0x1c8);
  }
  if ((param_5 & 1) != 0) {
    return 0xffffffa1;
  }
  if ((param_5 & 0x2000) != 0) {
    uVar5 = ipv6_recv_error(param_1,param_2,param_3,param_6);
    return uVar5;
  }
  if ((*(int *)(iVar10 + 100) != 0) && ((int)((uint)*(byte *)(iVar10 + 0x3d) << 0x1b) < 0)) {
    uVar5 = ipv6_recv_rxpmtu(param_1,param_2,param_3,param_6);
    return uVar5;
  }
  puVar11 = (undefined4 *)*param_2;
  iVar2 = skb_recv_datagram(param_1,param_5,param_4,auStack_2c);
  if (iVar2 != 0) {
    uVar5 = *(uint *)(iVar2 + 0x54);
    if (param_3 < *(uint *)(iVar2 + 0x54)) {
      param_2[10] = param_2[10] | 0x20;
      uVar5 = param_3;
    }
    bVar8 = *(byte *)(iVar2 + 0x65) & 3;
    if (((bVar8 == 1) || ((int)((uint)*(byte *)(iVar2 + 0x66) << 0x1d) < 0)) ||
       ((bVar8 == 3 &&
        (-1 < (int)((*(int *)(iVar2 + 0xa4) - *(int *)(iVar2 + 0xa8)) +
                   (uint)*(ushort *)(iVar2 + 0x6c)))))) {
      auStack_2c[0] = skb_copy_datagram_iter(iVar2,0,param_2 + 2,uVar5);
    }
    else if ((param_2[10] & 0x20) == 0) {
      auStack_2c[0] = skb_copy_and_csum_datagram_msg(iVar2,0,param_2);
      if (auStack_2c[0] == 0xffffffea) {
        auStack_2c[0] = 0xffffffea;
        goto LAB_c06ae972;
      }
    }
    else {
      iVar3 = __skb_checksum_complete(iVar2);
      if (iVar3 != 0) {
LAB_c06ae972:
        skb_kill_datagram(param_1,iVar2,param_5);
        if ((param_5 & 0x40) == 0) {
          return 0xffffff8f;
        }
        return 0xfffffff5;
      }
      auStack_2c[0] = skb_copy_datagram_iter(iVar2,0,param_2 + 2,uVar5);
    }
    if (auStack_2c[0] == 0) {
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = 10;
        iVar3 = *(int *)(iVar2 + 0xa4) + (uint)*(ushort *)(iVar2 + 0x98);
        uVar6 = *(undefined4 *)(iVar3 + 0xc);
        uVar7 = *(undefined4 *)(iVar3 + 0x10);
        uVar9 = *(undefined4 *)(iVar3 + 0x14);
        puVar11[2] = *(undefined4 *)(iVar3 + 8);
        puVar11[3] = uVar6;
        puVar11[4] = uVar7;
        puVar11[5] = uVar9;
        puVar11[1] = 0;
        uVar6 = *(undefined4 *)(iVar2 + 0x18);
        uVar4 = __ipv6_addr_type(puVar11 + 2);
        if ((int)(uVar4 << 0x1a) < 0) {
          uVar7 = uVar6;
        }
        else {
          uVar7 = 0;
          if (((uVar4 & 2) != 0) && (uVar7 = 0, (uVar4 & 0x30) != 0)) {
            uVar7 = uVar6;
          }
        }
        puVar11[6] = uVar7;
        *param_6 = 0x1c;
      }
      if (((*(uint *)(param_1 + 0x50) & 0x40800) == 0) &&
         ((*(ushort *)(param_1 + 0x17c) & 0x50) == 0)) {
        uVar6 = *(undefined4 *)(iVar2 + 8);
        uVar7 = *(undefined4 *)(iVar2 + 0xc);
        *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
        *(undefined4 *)(param_1 + 0x170) = uVar6;
        *(undefined4 *)(param_1 + 0x174) = uVar7;
        *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
        sVar1 = *(short *)(iVar10 + 0x3c);
      }
      else {
        __sock_recv_ts_and_drops(param_2,param_1,iVar2);
        sVar1 = *(short *)(iVar10 + 0x3c);
      }
      if (sVar1 != 0) {
        ip6_datagram_recv_ctl(param_1,param_2,iVar2);
      }
      auStack_2c[0] = uVar5;
      if ((param_5 & 0x20) != 0) {
        auStack_2c[0] = *(uint *)(iVar2 + 0x54);
      }
    }
    skb_free_datagram(param_1,iVar2);
  }
  return auStack_2c[0];
}
