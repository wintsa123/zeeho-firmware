// 功能：校验 skb 的 checksum offload 元数据与协议头：逐层解析 VLAN/MPLS/IP/IPv6 扩展示头，判断传输层偏移是否在线性数据内，决定由软件补算校验和并设置检查结果标志，异常路径调用 warn_slowpath_null。
// 名称：__skb_csum_offload_chk
// 地址：0xc0625208
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __skb_csum_offload_chk(int param_1,byte *param_2,char *param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;

  sVar2 = *(short *)(param_1 + 0x94);
  if (sVar2 == -0x5778 || sVar2 == 0x81) {
    if (-1 < (int)((uint)param_2[1] << 0x1f)) goto joined_r0xc062534e;
    iVar8 = *(int *)(param_1 + 0xa4);
    iVar7 = *(int *)(param_1 + 0xa8);
    iVar4 = (uint)*(ushort *)(param_1 + 0x6c) - (iVar7 - iVar8);
    if (((uint)*(ushort *)(param_1 + 0x96) + iVar8) - iVar7 != iVar4) goto LAB_c0625246;
    uVar5 = (uint)*(ushort *)(param_1 + 0x5c);
    if (uVar5 == 0) {
      uVar5 = 0xe;
LAB_c0625364:
      do {
        uVar3 = *(uint *)(param_1 + 0x54);
        uVar10 = uVar5 + 4;
        if (uVar3 - *(int *)(param_1 + 0x58) < uVar10) {
          if ((uVar3 < uVar10) ||
             (iVar4 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar3) + uVar10),
             iVar4 == 0)) goto LAB_c0625348;
          iVar7 = *(int *)(param_1 + 0xa8);
        }
        sVar2 = *(short *)(iVar7 + uVar5 + 2);
        uVar5 = uVar10;
      } while ((sVar2 == 0x81) || (sVar2 == -0x5778));
      iVar8 = *(int *)(param_1 + 0xa4);
      if (sVar2 == 8) goto LAB_c06253ae;
      goto LAB_c06252b4;
    }
    if (3 < uVar5) {
      uVar5 = uVar5 - 4;
      goto LAB_c0625364;
    }
    warn_slowpath_null("include/linux/if_vlan.h",0x1fd);
LAB_c0625348:
    *param_3 = '\0';
    goto joined_r0xc062534e;
  }
  iVar8 = *(int *)(param_1 + 0xa4);
  iVar7 = *(int *)(param_1 + 0xa8);
  iVar4 = (uint)*(ushort *)(param_1 + 0x6c) - (iVar7 - iVar8);
  if (((uint)*(ushort *)(param_1 + 0x96) + iVar8) - iVar7 == iVar4) {
    if (sVar2 != 8) {
LAB_c06252b4:
      if (sVar2 != -0x227a) goto LAB_c0625348;
      uVar1 = *(ushort *)(param_1 + 0x98);
      *param_3 = '\0';
      if ((int)((uint)param_2[1] << 0x1d) < 0) goto joined_r0xc062534e;
      pbVar9 = (byte *)(iVar8 + (uint)uVar1);
      goto LAB_c06252ce;
    }
LAB_c06253ae:
    uVar1 = *(ushort *)(param_1 + 0x98);
    *param_3 = '\0';
    if ((int)((uint)param_2[1] << 0x1d) < 0) goto joined_r0xc062534e;
    pbVar9 = (byte *)((uint)uVar1 + iVar8);
LAB_c06253c2:
    uVar5 = (uint)*param_2;
    if ((-1 < (int)(uVar5 << 0x1f)) ||
       ((bVar6 = pbVar9[9], (*pbVar9 & 0xf) != 5 && (-1 < (int)(uVar5 << 0x1c)))))
    goto joined_r0xc062534e;
    iVar4 = 0;
  }
  else {
LAB_c0625246:
    if (((-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1f)) ||
        (-1 < (int)((uint)*param_2 << 0x1d))) ||
       (iVar4 != (iVar8 + (uint)*(ushort *)(param_1 + 0x8e)) - iVar7)) goto joined_r0xc062534e;
    *param_3 = '\x01';
    sVar2 = *(short *)(param_1 + 0x8c);
    if ((*(byte *)(param_1 + 0x67) & 8) == 0) {
      if (sVar2 == 8) {
        pbVar9 = (byte *)((uint)*(ushort *)(param_1 + 0x90) + *(int *)(param_1 + 0xa4));
        goto LAB_c06253c2;
      }
      if (sVar2 != -0x227a) goto joined_r0xc062534e;
      pbVar9 = (byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x90));
    }
    else {
      pbVar9 = (byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x90));
      if (sVar2 == 0) goto LAB_c06253c2;
      if (sVar2 != 0x29) goto joined_r0xc062534e;
    }
LAB_c06252ce:
    uVar5 = (uint)*param_2;
    if ((-1 < (int)(uVar5 << 0x1e)) || (((int)((uint)param_2[1] << 0x1e) < 0 && (*param_3 != '\0')))
       ) goto joined_r0xc062534e;
    bVar6 = pbVar9[6];
    pbVar9 = pbVar9 + 0x28;
    iVar4 = 0x29;
  }
  while (bVar6 != 0x11) {
    if (bVar6 < 0x12) {
      if (bVar6 != 0) {
        if (((bVar6 == 6) && ((int)(uVar5 << 0x1a) < 0)) && (*(short *)(param_1 + 0x6e) == 0x10)) {
          return 1;
        }
        goto joined_r0xc062534e;
      }
    }
    else {
      if (bVar6 == 0x84) {
        if (-1 < (char)*param_2) {
          return 0;
        }
        if (*(short *)(param_1 + 0x6e) == 8) {
          return 1;
        }
        return 0;
      }
      if ((0x84 < bVar6) || ((bVar6 != 0x2b && (bVar6 != 0x3c)))) goto joined_r0xc062534e;
    }
    if ((iVar4 != 0x29) || ((uVar5 & 0x10) == 0)) goto joined_r0xc062534e;
    bVar6 = *pbVar9;
    pbVar9 = pbVar9 + (pbVar9[1] + 1) * 8;
  }
  if (((int)(uVar5 << 0x19) < 0) && (*(short *)(param_1 + 0x6e) == 6)) {
    return 1;
  }
joined_r0xc062534e:
  if ((param_4 == 0) || (*(short *)(*(int *)(param_1 + 0xa0) + 2) != 0)) {
    return 0;
  }
  skb_checksum_help(param_1);
  return 0;
}
