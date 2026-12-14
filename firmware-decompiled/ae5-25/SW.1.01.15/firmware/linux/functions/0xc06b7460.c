// 功能：ICMPv6 ping套接字发送：解析用户地址与控制消息，查路由、设置hop limit，锁socket后ip6_append_data构造报文并经icmpv6_push_pending_frames发出。
// 名称：ping_v6_sendmsg
// 地址：0xc06b7460
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ping_v6_sendmsg(int param_1,undefined4 *param_2,uint param_3)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  char cVar11;
  bool bVar12;
  byte in_Q;
  undefined2 auStack_98 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined2 uStack_88;
  ushort uStack_86;
  undefined1 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [2];
  undefined2 uStack_7a;
  undefined2 uStack_78;
  undefined4 *puStack_74;
  undefined2 uStack_70;
  int iStack_6c;
  int aiStack_68 [2];
  undefined4 uStack_60;
  undefined1 uStack_5a;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined2 uStack_24;

  puVar7 = (undefined4 *)0x0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    puVar7 = *(undefined4 **)(param_1 + 0x1c8);
  }
  uStack_90 = 0;
  uStack_8c = 0;
  uVar3 = ping_common_sendmsg(10,param_2,param_3,auStack_98,8);
  if (uVar3 != 0) {
    return uVar3;
  }
  psVar9 = (short *)*param_2;
  if (psVar9 == (short *)0x0) {
    if (*(char *)(param_1 + 0x12) != '\x01') {
      return 0xffffffa7;
    }
    psVar8 = (short *)(param_1 + 0x24);
LAB_c06b74c4:
    iVar10 = *(int *)(param_1 + 0x14);
    if ((iVar10 != 0) || (iVar10 = puVar7[8], iVar10 != 0)) goto LAB_c06b7522;
    iVar10 = puVar7[0xd];
    if ((char)*psVar8 == -1) {
      iVar10 = puVar7[0xe];
    }
    uVar4 = __ipv6_addr_type(psVar8);
    uVar3 = uVar4 & 0xffff;
    if (-1 < (int)(uVar4 << 0x1a)) goto LAB_c06b752e;
joined_r0xc06b74f8:
    if (iVar10 == 0) {
      return 0xffffffea;
    }
LAB_c06b74fa:
    if ((int)(uVar3 << 0x13) < 0) {
      return 0xffffffea;
    }
LAB_c06b74fe:
    if (*(int *)(param_1 + 0x14) != iVar10 && *(int *)(param_1 + 0x14) != 0) {
      return 0xffffffea;
    }
  }
  else {
    if ((uint)param_2[1] < 0x1c) {
      return 0xffffffea;
    }
    if (*psVar9 != 10) {
      return 0xffffff9f;
    }
    psVar8 = psVar9 + 4;
    uVar3 = __ipv6_addr_type(psVar8);
    if (((-1 < (int)(uVar3 << 0x1a)) && ((-1 < (int)(uVar3 << 0x1e) || ((uVar3 & 0x30) == 0)))) ||
       (iVar10 = *(int *)(psVar9 + 0xc), iVar10 == 0)) goto LAB_c06b74c4;
LAB_c06b7522:
    uVar4 = __ipv6_addr_type(psVar8);
    uVar3 = uVar4 & 0xffff;
    if ((int)(uVar4 << 0x1a) < 0) goto LAB_c06b74fa;
LAB_c06b752e:
    if (((int)(uVar3 << 0x1e) < 0) && ((uVar3 & 0x30) != 0)) goto joined_r0xc06b74f8;
    if ((int)(uVar3 << 0x13) < 0) {
      return 0xffffffea;
    }
    if (iVar10 != 0) goto LAB_c06b74fe;
  }
  __memzero(aiStack_68);
  uStack_5a = 0x3a;
  uStack_38 = *puVar7;
  uStack_34 = puVar7[1];
  uStack_30 = puVar7[2];
  uStack_2c = puVar7[3];
  uStack_48 = *(undefined4 *)psVar8;
  uStack_44 = *(undefined4 *)(psVar8 + 2);
  uStack_40 = *(undefined4 *)(psVar8 + 4);
  uStack_3c = *(undefined4 *)(psVar8 + 6);
  uStack_24 = auStack_98[0];
  bVar2 = *(byte *)((int)puVar7 + 0x41);
  uStack_60 = *(undefined4 *)(param_1 + 0x140);
  uStack_28 = uStack_28 | (bVar2 & 0xf) << 0xc | (uint)(bVar2 >> 4);
  uStack_86 = (ushort)bVar2;
  aiStack_68[0] = iVar10;
  uVar3 = ip6_sk_dst_lookup_flow(param_1,aiStack_68,psVar8);
  if (0xfffff000 < uVar3) {
    return uVar3;
  }
  if (((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) == 0) ||
     (iVar10 = *(int *)(param_1 + 0x1c8), iVar10 == 0)) {
    dst_release();
    return 0xfffffff7;
  }
  if (aiStack_68[0] == 0) {
    if ((char)uStack_48 == -1) {
      uStack_78 = *(undefined2 *)(param_1 + 0x1d4);
      iStack_6c = aiStack_68[0];
      aiStack_68[0] = *(int *)(iVar10 + 0x38);
      goto LAB_c06b76f6;
    }
    uStack_78 = *(undefined2 *)(param_1 + 0x1d4);
    iStack_6c = aiStack_68[0];
    aiStack_68[0] = *(int *)(iVar10 + 0x34);
  }
  else {
    uStack_78 = *(undefined2 *)(param_1 + 0x1d4);
    iStack_6c = 0;
    if ((char)uStack_48 == -1) {
LAB_c06b76f6:
      uVar1 = *(ushort *)(iVar10 + 0x32);
      goto LAB_c06b75f8;
    }
  }
  uVar1 = *(ushort *)(iVar10 + 0x30);
LAB_c06b75f8:
  uStack_70 = 10;
  uStack_7a = 0;
  iVar6 = (int)((uint)uVar1 << 0x10) >> 0x17;
  puStack_74 = param_2;
  if (iVar6 < 0) {
    iVar6 = ip6_dst_hoplimit(uVar3);
  }
  uStack_88 = (undefined2)iVar6;
  uStack_84 = (undefined1)((*(byte *)(iVar10 + 0x3f) & 7) >> 2);
  uStack_80 = 0;
  lock_sock_nested(param_1,0);
  uVar4 = ip6_append_data(param_1,0xc06821e5,auStack_7c,param_3,0,&uStack_88,aiStack_68,uVar3,0x40,
                          &uStack_90);
  bVar12 = (int)uVar4 < 0;
  if (uVar4 == 0) {
    uVar4 = icmpv6_push_pending_frames(param_1,aiStack_68,auStack_7c,param_3);
    release_sock(param_1);
    dst_release(uVar3);
    if (uVar4 != 0) {
      param_3 = uVar4;
    }
    return param_3;
  }
  cVar11 = '\0';
  if (*(int *)(uVar3 + 200) != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(uVar3 + 200) + 0x164) + 0x10);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      cVar11 = hasExclusiveAccess(piVar5);
      if ((bool)cVar11) {
        *piVar5 = *piVar5 + 1;
      }
      bVar12 = false;
    } while (!(bool)cVar11);
  }
  disableIRQinterrupts();
  _DAT_00000010 = _DAT_00000010 + 1;
  ip6_flush_pending_frames(param_1,(uint)(byte)(bVar12 << 4 | cVar11 << 3 | 4U | in_Q) << 0x1b);
  release_sock(param_1);
  dst_release(uVar3);
  return uVar4;
}
