// 功能：构造 rtnetlink 路由消息（RTM_NEWROUTE/GETROUTE 响应）：__nlmsg_put 建立 rtmsg 头并填写 family、dst_len/src_len/tos/table/protocol/scope/type/flags，nla_put 追加 RTA_DST/SRC/GATEWAY/OIF/IIF/PREFSRC/PRIORITY/METRICS/CACHEINFO/MARK 等属性，空间不足时 skb_trim 并返回 -EMSGSIZE。
// 名称：rt_fill_info.constprop.0
// 地址：0xc0650658
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
rt_fill_info_constprop_0
          (uint param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 param_6,
          undefined4 param_7)

{
  undefined1 uVar1;
  undefined2 uVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  uVar11 = *(uint *)(param_5 + 0x48);
  if (*(int *)(param_5 + 0x58) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_5 + 0xa0) - *(int *)(param_5 + 0x9c) < 0x1c) {
    return 0xffffffa6;
  }
  piVar4 = (int *)__nlmsg_put(param_5,param_6,param_7,0x18,0xc,0);
  if (piVar4 == (int *)0x0) {
    return 0xffffffa6;
  }
  *(undefined1 *)((int)piVar4 + 0x12) = 0;
  *(undefined2 *)(piVar4 + 4) = 0x2002;
  uVar1 = *(undefined1 *)(param_4 + 0xc);
  if (param_3 < 0x100) {
    uVar7 = (undefined1)param_3;
  }
  else {
    uVar7 = 0xfc;
  }
  *(undefined1 *)(piVar4 + 5) = uVar7;
  *(undefined1 *)((int)piVar4 + 0x13) = uVar1;
  uStack_68 = param_3;
  iVar5 = nla_put(param_5,0xf,4,&uStack_68);
  if (iVar5 != 0) goto LAB_c06507f0;
  uVar11 = uVar11 & 0xfffffffe;
  uVar2 = *(undefined2 *)(uVar11 + 0x5c);
  *(undefined1 *)((int)piVar4 + 0x16) = 0;
  *(undefined1 *)((int)piVar4 + 0x15) = 0;
  *(char *)((int)piVar4 + 0x17) = (char)uVar2;
  uVar8 = *(uint *)(uVar11 + 0x58) & 0xffff0000;
  piVar4[6] = uVar8 | 0x200;
  if (*(int *)(uVar11 + 0x58) << 0xf < 0) {
    piVar4[6] = uVar8 | 0x300;
  }
  if ((int)((uint)*(ushort *)(param_5 + 0x2c) << 0x1a) < 0) {
    piVar4[6] = piVar4[6] | 0x1000000;
  }
  uStack_68 = param_1;
  iVar5 = nla_put(param_5,1,4,&uStack_68);
  if (iVar5 != 0) goto LAB_c06507f0;
  if (param_2 != 0) {
    *(undefined1 *)((int)piVar4 + 0x12) = 0x20;
    uStack_68 = param_2;
    iVar5 = nla_put(param_5,2,4,&uStack_68);
    if (iVar5 != 0) goto LAB_c06507f0;
  }
  if (*(int *)(uVar11 + 0xc) != 0) {
    uStack_68 = *(uint *)(*(int *)(uVar11 + 0xc) + 0xc0);
    iVar5 = nla_put(param_5,4,4,&uStack_68);
    if (iVar5 != 0) goto LAB_c06507f0;
  }
  if (((*(char *)(uVar11 + 0x5e) == '\0') &&
      (uStack_68 = *(uint *)(param_4 + 0x20), param_2 != uStack_68)) &&
     (iVar5 = nla_put(param_5,7,4,&uStack_68), iVar5 != 0)) goto LAB_c06507f0;
  if (*(char *)(uVar11 + 0x5f) != '\0') {
    uStack_68 = *(uint *)(uVar11 + 100);
    iVar5 = nla_put(param_5,5,4,&uStack_68);
    if (iVar5 != 0) goto LAB_c06507f0;
  }
  iVar9 = *(int *)(uVar11 + 0x18);
  iVar5 = 0;
  if ((iVar9 == 0) || (-1 < -30000 - iVar9)) {
    puVar10 = (uint *)(*(uint *)(uVar11 + 0x14) & 0xfffffffc);
    uStack_68 = *puVar10;
    uStack_64 = puVar10[1];
    uStack_60 = puVar10[2];
    uStack_5c = puVar10[3];
    uStack_58 = puVar10[4];
    uStack_54 = puVar10[5];
    uStack_50 = puVar10[6];
    uStack_4c = puVar10[7];
    uStack_48 = puVar10[8];
    uStack_44 = puVar10[9];
    uStack_40 = puVar10[10];
    uStack_3c = puVar10[0xb];
    uStack_38 = puVar10[0xc];
    uStack_34 = puVar10[0xd];
    uStack_30 = puVar10[0xe];
    uStack_2c = puVar10[0xf];
  }
  else {
    iVar9 = iVar9 + 30000;
    puVar10 = (uint *)(*(uint *)(uVar11 + 0x14) & 0xfffffffc);
    uStack_68 = *puVar10;
    uStack_64 = puVar10[1];
    uStack_60 = puVar10[2];
    uStack_5c = puVar10[3];
    uStack_58 = puVar10[4];
    uStack_54 = puVar10[5];
    uStack_50 = puVar10[6];
    uStack_4c = puVar10[7];
    uStack_48 = puVar10[8];
    uStack_44 = puVar10[9];
    uStack_40 = puVar10[10];
    uStack_3c = puVar10[0xb];
    uStack_38 = puVar10[0xc];
    uStack_34 = puVar10[0xd];
    uStack_30 = puVar10[0xe];
    uStack_2c = puVar10[0xf];
    if ((*(uint *)(uVar11 + 0x68) & 0xfffffffe) == 0) {
      if (((int)((uint)*(byte *)(uVar11 + 0x68) << 0x1f) < 0) && (iVar9 != 0)) goto LAB_c0650874;
LAB_c06508da:
      iVar5 = iVar9;
    }
    else if (iVar9 != 0) {
      uStack_64 = *(uint *)(uVar11 + 0x68) >> 1;
      if (-1 < (int)((uint)*(byte *)(uVar11 + 0x68) << 0x1f)) goto LAB_c06508da;
LAB_c0650874:
      uStack_68 = uStack_68 | 4;
      iVar5 = iVar9;
    }
  }
  iVar9 = rtnetlink_put_metrics(param_5,&uStack_68);
  if ((-1 < iVar9) &&
     ((*(int *)(param_4 + 8) == 0 ||
      (iStack_6c = *(int *)(param_4 + 8), iVar9 = nla_put(param_5,0x10,4,&iStack_6c), iVar9 == 0))))
  {
    sVar3 = *(short *)(uVar11 + 0x34);
    if (*(char *)(uVar11 + 0x5e) != '\0') {
      iStack_6c = *(int *)(*(int *)(param_5 + 0x14) + 0xc0);
      iVar9 = nla_put(param_5,3,4,&iStack_6c);
      if (iVar9 != 0) goto LAB_c06507f0;
    }
    iVar5 = rtnl_put_cacheinfo(param_5,uVar11,0,iVar5,(int)sVar3);
    if (-1 < iVar5) {
      *piVar4 = *(int *)(param_5 + 0x9c) - (int)piVar4;
      return 0;
    }
  }
LAB_c06507f0:
  piVar6 = *(int **)(param_5 + 0xa8);
  if (piVar4 < piVar6) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar6 = *(int **)(param_5 + 0xa8);
  }
  skb_trim(param_5,(int)piVar4 - (int)piVar6);
  return 0xffffffa6;
}
