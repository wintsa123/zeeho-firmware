// 功能：TCP 发送主路径：检查 socket 路由缓存，必要时经 ip_route_output_flow 重建并更新 caps，随后压入 IP 头、设置选项/标识/校验和并经 ip_local_out 发出。
// 名称：ip_queue_xmit
// 地址：0xc06567ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip_queue_xmit(int *param_1,int param_2,int *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  ushort uVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 uVar15;
  uint uVar16;
  bool bVar17;
  undefined4 auStack_30 [3];

  iVar14 = param_1[0x76];
  uVar10 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
  if (uVar10 == 0) {
    uVar10 = __sk_dst_check(param_1,0);
    if (uVar10 == 0) {
      iVar4 = *param_1;
      if ((iVar14 != 0) && (*(char *)(iVar14 + 0x11) != '\0')) {
        iVar4 = *(int *)(iVar14 + 8);
      }
      uVar10 = param_1[0x14];
      bVar1 = *(byte *)(param_1 + 0x78);
      iVar5 = param_1[0x73];
      iVar12 = param_1[3];
      iVar9 = param_1[0x75];
      uVar2 = *(undefined1 *)((int)param_1 + 0xe1);
      if (param_1 == (int *)0x0) {
        uVar15 = 0;
        iVar13 = 0;
      }
      else {
        iVar13 = param_1[0x50];
        if ((*(byte *)(param_1 + 0x79) & 0x28) == 0) {
          uVar15 = 0;
        }
        else {
          uVar15 = 1;
        }
      }
      *param_3 = param_1[5];
      *(byte *)(param_3 + 3) = bVar1 & 0x1e | (byte)((uVar10 & 0x3fff) >> 0xd);
      *(undefined1 *)((int)param_3 + 0xe) = uVar2;
      *(undefined1 *)((int)param_3 + 0xf) = uVar15;
      param_3[9] = iVar4;
      param_3[8] = iVar5;
      *(short *)(param_3 + 10) = (short)iVar12;
      param_3[2] = iVar13;
      *(short *)((int)param_3 + 0x2a) = (short)iVar9;
      param_3[1] = 1;
      *(undefined1 *)((int)param_3 + 0xd) = 0;
      param_3[4] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
      uVar10 = ip_route_output_flow(&DAT_c082e2c8,param_3,param_1);
      if (0xfffff000 < uVar10) goto LAB_c06568fc;
      sk_setup_caps(param_1,uVar10);
    }
    *(uint *)(param_2 + 0x48) = uVar10 | 1;
  }
  if (iVar14 == 0) {
    iVar4 = 0x14;
  }
  else {
    if (((int)((uint)*(byte *)(iVar14 + 0x14) << 0x1f) < 0) && (*(char *)(uVar10 + 0x5f) != '\0')) {
LAB_c06568fc:
      *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
      bVar17 = 0xfffffffe < _DAT_00000078;
      _DAT_00000078 = _DAT_00000078 + 1;
      _DAT_0000007c = _DAT_0000007c + (uint)bVar17;
      __local_bh_enable_ip(0xc06568fc,0x200);
      kfree_skb(param_2);
      return 0xffffff8f;
    }
    iVar4 = *(byte *)(iVar14 + 0x10) + 0x14;
  }
  skb_push(param_2,iVar4);
  iVar4 = *(int *)(param_2 + 0xa4);
  uVar11 = *(int *)(param_2 + 0xa8) - iVar4;
  *(short *)(param_2 + 0x98) = (short)uVar11;
  uVar16 = uVar11 & 0xffff;
  iVar12 = iVar4 + (uVar11 & 0xffff);
  *(ushort *)(iVar4 + uVar16) = (ushort)*(byte *)(param_1 + 0x78) << 8 | 0x45;
  if (*(char *)((int)param_1 + 0x1e3) == '\x02') {
LAB_c06569a8:
    if ((*(byte *)(param_2 + 100) & 8) == 0) {
      uVar8 = 0x40;
    }
    else {
      uVar8 = 0;
    }
    *(undefined2 *)(iVar12 + 6) = uVar8;
    sVar6 = (short)param_1[0x74];
  }
  else {
    if ((*(char *)((int)param_1 + 0x1e3) == '\x01') &&
       (uVar7 = *(byte *)(uVar10 + 0x68) & 1, (*(byte *)(uVar10 + 0x68) & 1) == 0)) {
      if (-1 < *(int *)(*(uint *)(uVar10 + 0x14) & 0xfffffffc) << 0x1d) goto LAB_c06569a8;
    }
    else {
      uVar7 = 0;
    }
    *(ushort *)(iVar12 + 6) = uVar7;
    sVar6 = (short)param_1[0x74];
  }
  iVar9 = (int)sVar6;
  if ((iVar9 < 0) && (iVar9 = *(int *)((*(uint *)(uVar10 + 0x14) & 0xfffffffc) + 0x24), iVar9 == 0))
  {
    iVar9 = 0;
  }
  *(char *)(iVar12 + 8) = (char)iVar9;
  *(undefined1 *)(iVar12 + 9) = *(undefined1 *)((int)param_1 + 0xe1);
  iVar9 = param_3[9];
  *(int *)(iVar12 + 0xc) = param_3[8];
  *(int *)(iVar12 + 0x10) = iVar9;
  if ((iVar14 != 0) && (*(byte *)(iVar14 + 0x10) != 0)) {
    *(byte *)(iVar4 + uVar16) =
         *(byte *)(iVar4 + uVar16) & 0xf0 |
         (*(byte *)(iVar4 + uVar16) & 0xf) + (*(byte *)(iVar14 + 0x10) >> 2) & 0xf;
    auStack_30[0] = 0;
    ip_options_build(param_2,iVar14 + 8,*param_1,uVar10);
  }
  sVar6 = *(short *)(*(int *)(param_2 + 0xa0) + 4);
  iVar14 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
  if (sVar6 == 0) {
    sVar6 = 1;
  }
  if (((int)((uint)*(ushort *)(iVar14 + 6) << 0x19) < 0) &&
     (-1 < (int)((uint)*(byte *)(param_2 + 100) << 0x1c))) {
    if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
      *(undefined2 *)(iVar14 + 4) = 0;
    }
    else {
      *(ushort *)(iVar14 + 4) =
           *(ushort *)((int)param_1 + 0x1d6) << 8 | *(ushort *)((int)param_1 + 0x1d6) >> 8;
      *(short *)((int)param_1 + 0x1d6) = sVar6 + *(short *)((int)param_1 + 0x1d6);
    }
  }
  else {
    __ip_select_ident(&DAT_c082e2c8);
  }
  *(int *)(param_2 + 0x70) = param_1[0x4f];
  *(int *)(param_2 + 0x88) = param_1[0x50];
  uVar3 = ip_local_out(&DAT_c082e2c8,param_1,param_2);
  return uVar3;
}
