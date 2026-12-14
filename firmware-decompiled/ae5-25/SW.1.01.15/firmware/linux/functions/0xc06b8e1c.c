// 功能：读取IPV6_RECVPATHMTU控制信息：从套接字错误队列取路径MTU消息，拷贝mtu与地址并通过put_cmsg返回用户。
// 名称：ipv6_recv_rxpmtu
// 地址：0xc06b8e1c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_recv_rxpmtu(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  puVar8 = (undefined4 *)*param_2;
  iVar5 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar5 = *(int *)(param_1 + 0x1c8);
  }
  piVar6 = (int *)(iVar5 + 100);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar5 = *piVar6;
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = 0;
  if (iVar5 == 0) {
    return -0xb;
  }
  iVar2 = *(int *)(iVar5 + 0x54);
  if (param_3 < *(int *)(iVar5 + 0x54)) {
    param_2[10] = param_2[10] | 0x20;
    iVar2 = param_3;
  }
  iVar3 = skb_copy_datagram_iter(iVar5,0,param_2 + 2,iVar2);
  if (iVar3 != 0) goto LAB_c06b8f18;
  if ((*(int *)(param_1 + 0x50) << 0x14 < 0) ||
     (uVar7 = (uint)*(ushort *)(param_1 + 0x17c), (int)(uVar7 << 0x1c) < 0)) {
LAB_c06b8ea8:
    __sock_recv_timestamp(param_2,param_1,iVar5);
  }
  else {
    iVar3 = *(int *)(iVar5 + 8);
    iVar4 = *(int *)(iVar5 + 0xc);
    if (((iVar3 != 0 || iVar4 != 0) && ((int)(uVar7 << 0x1b) < 0)) ||
       ((*(int *)(*(int *)(iVar5 + 0xa0) + 0x14) != 0 ||
         *(int *)(*(int *)(iVar5 + 0xa0) + 0x10) != 0 && ((int)(uVar7 << 0x19) < 0))))
    goto LAB_c06b8ea8;
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
    *(int *)(param_1 + 0x170) = iVar3;
    *(int *)(param_1 + 0x174) = iVar4;
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
  }
  if ((*(int *)(param_1 + 0x50) << 0xb < 0) && ((int)((uint)*(byte *)(iVar5 + 0x65) << 0x1a) < 0)) {
    __sock_recv_wifi_status(param_2,param_1,iVar5);
  }
  uStack_40 = *(undefined4 *)(iVar5 + 0x18);
  uStack_3c = *(undefined4 *)(iVar5 + 0x1c);
  uStack_38 = *(undefined4 *)(iVar5 + 0x20);
  uStack_34 = *(undefined4 *)(iVar5 + 0x24);
  uStack_2c = *(undefined4 *)(iVar5 + 0x2c);
  uStack_30 = *(undefined4 *)(iVar5 + 0x28);
  uStack_28 = *(undefined4 *)(iVar5 + 0x30);
  uStack_24 = *(undefined4 *)(iVar5 + 0x34);
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = 10;
    puVar8[1] = 0;
    puVar8[6] = uStack_28;
    puVar8[2] = uStack_38;
    puVar8[3] = uStack_34;
    puVar8[4] = uStack_30;
    puVar8[5] = uStack_2c;
    *param_4 = 0x1c;
  }
  put_cmsg(param_2,0x29,0x3d,0x20,&uStack_40);
  iVar3 = iVar2;
LAB_c06b8f18:
  kfree_skb(iVar5);
  return iVar3;
}
