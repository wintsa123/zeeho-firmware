// 功能：ping socket接收消息：从接收队列取skb，拷贝数据到用户iov并处理时间戳/错误/控制消息，返回读取长度。
// 名称：ping_recvmsg
// 地址：0xc0682240
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ping_recvmsg(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4,uint param_5,
                 undefined4 *param_6)

{
  code *pcVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint auStack_2c [2];

  sVar2 = *(short *)(param_1 + 0x10);
  auStack_2c[0] = 0xffffffa1;
  if ((param_5 & 1) != 0) {
    return 0xffffffa1;
  }
  if ((param_5 & 0x2000) != 0) {
    uVar7 = inet_recv_error();
    return uVar7;
  }
  iVar4 = skb_recv_datagram(param_1,param_5,param_4,auStack_2c);
  if (iVar4 == 0) {
    return auStack_2c[0];
  }
  uVar7 = *(uint *)(iVar4 + 0x54);
  if (param_3 < uVar7) {
    param_2[10] = param_2[10] | 0x20;
    uVar7 = param_3;
  }
  auStack_2c[0] = skb_copy_datagram_iter(iVar4,0,param_2 + 2,uVar7);
  if (auStack_2c[0] != 0) goto LAB_c068239a;
  if ((*(int *)(param_1 + 0x50) << 0x14 < 0) ||
     (uVar3 = *(ushort *)(param_1 + 0x17c), (uVar3 & 8) != 0)) {
LAB_c06822c2:
    __sock_recv_timestamp(param_2,param_1,iVar4);
  }
  else {
    iVar8 = *(int *)(iVar4 + 8);
    iVar10 = *(int *)(iVar4 + 0xc);
    if (((iVar8 != 0 || iVar10 != 0) && ((uVar3 & 0x10) != 0)) ||
       ((*(int *)(*(int *)(iVar4 + 0xa0) + 0x14) != 0 ||
         *(int *)(*(int *)(iVar4 + 0xa0) + 0x10) != 0 && ((uVar3 & 0x40) != 0)))) goto LAB_c06822c2;
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
    *(int *)(param_1 + 0x170) = iVar8;
    *(int *)(param_1 + 0x174) = iVar10;
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
  }
  if ((*(int *)(param_1 + 0x50) << 0xb < 0) && ((int)((uint)*(byte *)(iVar4 + 0x65) << 0x1a) < 0)) {
    __sock_recv_wifi_status(param_2,param_1,iVar4);
  }
  if (sVar2 == 2) {
    puVar12 = (undefined4 *)*param_2;
    if (puVar12 != (undefined4 *)0x0) {
      *puVar12 = 2;
      puVar12[1] = *(undefined4 *)(*(int *)(iVar4 + 0xa4) + (uint)*(ushort *)(iVar4 + 0x98) + 0xc);
      __memzero(puVar12 + 2,8);
      *param_6 = 0x10;
    }
LAB_c0682412:
    if (*(short *)(param_1 + 0x1d2) != 0) {
      ip_cmsg_recv_offset(param_2,iVar4,0);
    }
  }
  else {
    if (sVar2 != 10) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc068246a);
      (*pcVar1)();
    }
    puVar12 = (undefined4 *)*param_2;
    iVar8 = 0;
    if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
      iVar8 = *(int *)(param_1 + 0x1c8);
    }
    if (puVar12 != (undefined4 *)0x0) {
      uVar3 = *(ushort *)(iVar4 + 0x98);
      iVar13 = *(int *)(iVar4 + 0xa4);
      *puVar12 = 10;
      iVar10 = iVar13 + (uint)uVar3;
      uVar6 = *(undefined4 *)(iVar10 + 0xc);
      uVar9 = *(undefined4 *)(iVar10 + 0x10);
      uVar11 = *(undefined4 *)(iVar10 + 0x14);
      puVar12[2] = *(undefined4 *)(iVar10 + 8);
      puVar12[3] = uVar6;
      puVar12[4] = uVar9;
      puVar12[5] = uVar11;
      puVar12[1] = 0;
      if ((int)((uint)*(byte *)(iVar8 + 0x3e) << 0x1e) < 0) {
        puVar12[1] = *(uint *)(iVar13 + (uint)uVar3) & 0xffffff0f;
      }
      uVar9 = *(undefined4 *)(iVar4 + 0x18);
      uVar5 = __ipv6_addr_type(puVar12 + 2);
      uVar6 = uVar9;
      if (((-1 < (int)(uVar5 << 0x1a)) && (uVar6 = 0, (uVar5 & 2) != 0)) &&
         (uVar6 = 0, (uVar5 & 0x30) != 0)) {
        uVar6 = uVar9;
      }
      puVar12[6] = uVar6;
      *param_6 = 0x1c;
    }
    iVar8 = 0;
    if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
      iVar8 = *(int *)(param_1 + 0x1c8);
    }
    if (*(short *)(iVar8 + 0x3c) != 0) {
      (*_DAT_c084dfc4)(param_1,param_2,iVar4);
    }
    if (*(short *)(iVar4 + 0x94) == -0x227a) {
      iVar8 = 0;
      if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
        iVar8 = *(int *)(param_1 + 0x1c8);
      }
      if (*(short *)(iVar8 + 0x3c) != 0) {
        (*_DAT_c084dfc8)(param_1,param_2,iVar4);
      }
    }
    else if (*(short *)(iVar4 + 0x94) == 8) goto LAB_c0682412;
  }
  auStack_2c[0] = uVar7;
LAB_c068239a:
  skb_free_datagram(param_1,iVar4);
  return auStack_2c[0];
}
