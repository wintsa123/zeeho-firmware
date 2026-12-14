// 功能：为recvmsg填充IPv6特定控制信息：按接收选项输出逐跳/目的/路由扩展头、TCLASS、流量标签与时间戳等cmsg。
// 名称：ip6_datagram_recv_specific_ctl
// 地址：0xc06b8fd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_datagram_recv_specific_ctl(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  undefined4 uVar11;
  int iVar12;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uVar3 = *(ushort *)(param_3 + 0x98);
  iVar8 = *(int *)(param_3 + 0xa4);
  iVar12 = iVar8 + (uint)uVar3;
  iVar6 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar6 = *(int *)(param_1 + 0x1c8);
  }
  if ((int)((uint)*(byte *)(iVar6 + 0x3c) << 0x1b) < 0) {
    uStack_3c = (uint)*(byte *)(iVar12 + 7);
    put_cmsg(param_2,0x29,0x34,4,&uStack_3c);
  }
  uVar5 = (uint)*(byte *)(iVar6 + 0x3d);
  if ((int)(uVar5 << 0x1c) < 0) {
    uVar1 = *(ushort *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98));
    uStack_3c = ((uVar1 & 0xf) << 8 | (uint)(uVar1 >> 8)) >> 4;
    put_cmsg(param_2,0x29,0x43,4,&uStack_3c);
    uVar5 = (uint)*(byte *)(iVar6 + 0x3d);
  }
  if (((int)(uVar5 << 0x1d) < 0) &&
     (uStack_3c = *(uint *)(iVar8 + (uint)uVar3) & 0xffffff0f, uStack_3c != 0)) {
    put_cmsg(param_2,0x29,0xb,4,&uStack_3c);
  }
  if (((int)((uint)*(byte *)(iVar6 + 0x3c) << 0x19) < 0) &&
     ((int)((uint)*(ushort *)(param_3 + 0x28) << 0x1a) < 0)) {
    put_cmsg(param_2,0x29,0x36,(*(byte *)(iVar12 + 0x29) + 1) * 8,iVar12 + 0x28);
  }
  uVar5 = (uint)*(ushort *)(param_3 + 0x24);
  if (((uVar5 != 0) && ((*(ushort *)(iVar6 + 0x3c) & 0x101) != 0)) &&
     (cVar10 = *(char *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 6),
     0x27 < uVar5)) {
    uVar9 = 0x28;
LAB_c06b906a:
    do {
      pcVar4 = (char *)(iVar12 + uVar9);
      if (cVar10 == '3') {
        cVar10 = *(char *)(iVar12 + uVar9);
        iVar8 = ((byte)pcVar4[1] + 2) * 4;
      }
      else if (cVar10 == '<') {
        cVar10 = *pcVar4;
        iVar8 = ((byte)pcVar4[1] + 1) * 8;
        if ((int)((uint)*(byte *)(iVar6 + 0x3d) << 0x1f) < 0) {
          uVar9 = uVar9 + iVar8;
          put_cmsg(param_2,0x29,0x3b,iVar8,pcVar4);
          uVar5 = (uint)*(ushort *)(param_3 + 0x24);
          if (uVar5 < uVar9) break;
          goto LAB_c06b906a;
        }
      }
      else if (cVar10 == '+') {
        cVar10 = *pcVar4;
        iVar8 = ((byte)pcVar4[1] + 1) * 8;
        if ((int)((uint)*(byte *)(iVar6 + 0x3c) << 0x1f) < 0) {
          put_cmsg(param_2,0x29,0x39,iVar8,pcVar4);
          uVar5 = (uint)*(ushort *)(param_3 + 0x24);
        }
      }
      else {
        cVar10 = *pcVar4;
        iVar8 = ((byte)pcVar4[1] + 1) * 8;
      }
      uVar9 = uVar9 + iVar8;
    } while (uVar9 <= uVar5);
  }
  uVar5 = (uint)*(byte *)(iVar6 + 0x3c);
  if ((int)(uVar5 << 0x1c) < 0) {
    uStack_2c = *(undefined4 *)(param_3 + 0x18);
    iVar8 = *(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98);
    uStack_3c = *(uint *)(iVar8 + 0x18);
    uStack_38 = *(undefined4 *)(iVar8 + 0x1c);
    uStack_34 = *(undefined4 *)(iVar8 + 0x20);
    uStack_30 = *(undefined4 *)(iVar8 + 0x24);
    put_cmsg(param_2,0x29,2,0x14,&uStack_3c);
    uVar5 = (uint)*(byte *)(iVar6 + 0x3c);
  }
  if ((int)(uVar5 << 0x1a) < 0) {
    uStack_3c = (uint)*(byte *)((uint)*(ushort *)(param_3 + 0x98) + *(int *)(param_3 + 0xa4) + 7);
    put_cmsg(param_2,0x29,8,4,&uStack_3c);
    uVar5 = (uint)*(byte *)(iVar6 + 0x3c);
  }
  if (((int)(uVar5 << 0x18) < 0) && ((int)((uint)*(ushort *)(param_3 + 0x28) << 0x1a) < 0)) {
    put_cmsg(param_2,0x29,3,(*(byte *)(iVar12 + 0x29) + 1) * 8,iVar12 + 0x28);
  }
  uVar5 = (uint)*(byte *)(iVar6 + 0x3d);
  if ((int)(uVar5 << 0x1e) < 0) {
    if (*(ushort *)(param_3 + 0x1e) == 0) {
      if ((int)((uint)*(byte *)(iVar6 + 0x3c) << 0x1e) < 0) {
LAB_c06b90d4:
        uVar5 = (uint)*(ushort *)(param_3 + 0x20);
        if (uVar5 != 0) goto LAB_c06b92d0;
        goto LAB_c06b90de;
      }
    }
    else {
      iVar8 = (uint)*(ushort *)(param_3 + 0x1e) + iVar12;
      put_cmsg(param_2,0x29,4,(*(byte *)(iVar8 + 1) + 1) * 8,iVar8);
      if ((int)((uint)*(byte *)(iVar6 + 0x3c) << 0x1e) < 0) goto LAB_c06b90d4;
LAB_c06b90de:
      bVar2 = *(byte *)(iVar6 + 0x3d);
joined_r0xc06b92ec:
      uVar5 = (uint)bVar2;
      if (-1 < (int)(uVar5 << 0x1e)) goto LAB_c06b90f4;
    }
    if (*(ushort *)(param_3 + 0x22) != 0) {
      iVar12 = (uint)*(ushort *)(param_3 + 0x22) + iVar12;
      put_cmsg(param_2,0x29,4,(*(byte *)(iVar12 + 1) + 1) * 8,iVar12);
      uVar5 = (uint)*(byte *)(iVar6 + 0x3d);
    }
  }
  else if ((int)((uint)*(byte *)(iVar6 + 0x3c) << 0x1e) < 0) {
    uVar5 = (uint)*(ushort *)(param_3 + 0x20);
    if (uVar5 == 0) goto LAB_c06b90de;
LAB_c06b92d0:
    put_cmsg(param_2,0x29,5,(*(byte *)(uVar5 + iVar12 + 1) + 1) * 8,uVar5 + iVar12);
    bVar2 = *(byte *)(iVar6 + 0x3d);
    goto joined_r0xc06b92ec;
  }
LAB_c06b90f4:
  if (-1 < (int)(uVar5 << 0x1a)) {
    return;
  }
  iVar12 = *(int *)(param_3 + 0xa4);
  puVar7 = (undefined1 *)((uint)*(ushort *)(param_3 + 0x96) + iVar12);
  iVar6 = (int)puVar7 - *(int *)(param_3 + 0xa8);
  if ((*(int *)(param_3 + 0x54) - *(int *)(param_3 + 0x58)) - iVar6 < 4) {
    if (param_3 == 0) {
      return;
    }
    iVar6 = skb_copy_bits(param_3,iVar6,auStack_40,4);
    if (iVar6 < 0) {
      return;
    }
    iVar12 = *(int *)(param_3 + 0xa4);
    puVar7 = auStack_40;
  }
  else if (puVar7 == (undefined1 *)0x0) {
    return;
  }
  uStack_3c = CONCAT22(uStack_3c._2_2_,10);
  iVar12 = iVar12 + (uint)*(ushort *)(param_3 + 0x98);
  uVar11 = *(undefined4 *)(param_3 + 0x18);
  uStack_34 = *(undefined4 *)(iVar12 + 0x18);
  uStack_30 = *(undefined4 *)(iVar12 + 0x1c);
  uStack_2c = *(undefined4 *)(iVar12 + 0x20);
  uStack_28 = *(undefined4 *)(iVar12 + 0x24);
  uStack_38 = 0;
  uStack_3c = CONCAT22(*(undefined2 *)(puVar7 + 2),10);
  uVar5 = __ipv6_addr_type((undefined4 *)(iVar12 + 0x18));
  if (-1 < (int)(uVar5 << 0x1a)) {
    uStack_24 = 0;
    if ((uVar5 & 2) == 0) goto LAB_c06b916a;
    if ((uVar5 & 0x30) == 0) {
      uStack_24 = 0;
      goto LAB_c06b916a;
    }
  }
  uStack_24 = uVar11;
LAB_c06b916a:
  put_cmsg(param_2,0x29,0x4a,0x1c,&uStack_3c);
  return;
}
