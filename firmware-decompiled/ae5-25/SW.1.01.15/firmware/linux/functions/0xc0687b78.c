// 功能：填充inet套接字diag详情：公共字段、地址/端口、协议、backlog、timer、内存、拥塞控制与TCP信息等属性。
// 名称：inet_sk_diag_fill
// 地址：0xc0687b78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
inet_sk_diag_fill(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined2 param_8,int param_9,
                 undefined1 param_10)

{
  undefined1 uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  size_t sVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  char *__s;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;

  iVar7 = *(int *)(_DAT_c084e140 + (uint)*(byte *)(param_4 + 1) * 4);
  if (iVar7 == 0) {
LAB_c0687dc6:
                    /* WARNING: Does not return */
    pcVar9 = (code *)software_udf(2,0xc0687dc6);
    (*pcVar9)();
  }
  if (*(int *)(param_3 + 0x58) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_3 + 0xa0) - *(int *)(param_3 + 0x9c) < 0x58) {
    return 0xffffffa6;
  }
  bVar2 = *(byte *)(param_4 + 2);
  uVar10 = (uint)bVar2;
  piVar3 = (int *)__nlmsg_put(param_3,param_6,param_7,*(undefined2 *)(param_9 + 4),0x48,param_8);
  if (piVar3 == (int *)0x0) {
    return 0xffffffa6;
  }
  piVar6 = piVar3 + 4;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) == 0) goto LAB_c0687dc6;
  inet_diag_msg_common_fill(piVar6,param_1);
  uVar1 = *(undefined1 *)(param_1 + 0x12);
  *(undefined2 *)((int)piVar3 + 0x12) = 0;
  *(undefined1 *)((int)piVar3 + 0x11) = uVar1;
  iVar4 = inet_diag_msg_attrs_fill(param_1,param_3,piVar6,uVar10,param_5,param_10);
  if (iVar4 != 0) goto LAB_c0687cf4;
  if ((bVar2 & 1) != 0) {
    uStack_3c = *(undefined4 *)(param_1 + 0x88);
    uStack_34 = *(undefined4 *)(param_1 + 0x98);
    uStack_38 = *(undefined4 *)(param_1 + 0xe4);
    iStack_30 = *(int *)(param_1 + 200) + -1;
    iVar4 = nla_put(param_3,1,0x10,&uStack_3c);
    if (iVar4 < 0) goto LAB_c0687cf4;
  }
  if (((bVar2 & 0x40) != 0) && (iVar4 = sock_diag_put_meminfo(param_1,param_3,7), iVar4 != 0))
  goto LAB_c0687cf4;
  if (param_2 == 0) {
    (**(code **)(iVar7 + 8))(param_1,piVar6,0);
    *piVar3 = *(int *)(param_3 + 0x9c) - (int)piVar3;
    return 0;
  }
  uVar8 = (uint)*(byte *)(param_2 + 0x2d6);
  uVar11 = uVar8;
  if (uVar8 != 1) {
    uVar11 = uVar8 - 4;
  }
  if (uVar11 != 0 && (uVar8 != 1 && uVar8 != 5)) {
    if (uVar8 == 3) {
      *(undefined1 *)((int)piVar3 + 0x12) = 4;
      uVar1 = *(undefined1 *)(param_2 + 0x2d9);
      goto LAB_c0687c50;
    }
    if (*(int *)(param_1 + 0x158) == 0) {
      *(undefined1 *)((int)piVar3 + 0x12) = 0;
      piVar3[0x11] = 0;
    }
    else {
      *(undefined1 *)((int)piVar3 + 0x12) = 2;
      *(undefined1 *)((int)piVar3 + 0x13) = *(undefined1 *)(param_2 + 0x2d9);
      iVar4 = jiffies_to_msecs(*(int *)(param_1 + 0x15c) + 30000);
      piVar3[0x11] = iVar4;
    }
  }
  else {
    *(undefined1 *)((int)piVar3 + 0x12) = 1;
    uVar1 = *(undefined1 *)(param_2 + 0x2d5);
LAB_c0687c50:
    *(undefined1 *)((int)piVar3 + 0x13) = uVar1;
    iVar4 = jiffies_to_msecs(*(int *)(param_2 + 0x28c) + 30000);
    piVar3[0x11] = iVar4;
  }
  uVar11 = uVar10 & 2;
  if ((bVar2 & 2) != 0) {
    uVar11 = 0;
    if (*(short *)(iVar7 + 0x12) != 0) {
      iVar4 = nla_reserve_64bit(param_3,2,*(short *)(iVar7 + 0x12),0xe);
      if (iVar4 == 0) goto LAB_c0687cf4;
      uVar11 = iVar4 + 4;
    }
  }
  if (((bVar2 & 8) != 0) && (*(int *)(param_2 + 0x2c8) != 0)) {
    __s = (char *)(*(int *)(param_2 + 0x2c8) + 0x44);
    sVar5 = strlen(__s);
    iVar4 = nla_put(param_3,4,sVar5 + 1,__s);
    if (iVar4 < 0) goto LAB_c0687cf4;
  }
  (**(code **)(iVar7 + 8))(param_1,piVar6,uVar11);
  if (*(byte *)(param_1 + 0x12) < 6) {
    if ((*(int *)(param_2 + 0x2c8) == 0) ||
       (pcVar9 = *(code **)(*(int *)(param_2 + 0x2c8) + 0x40), pcVar9 == (code *)0x0)) {
      *piVar3 = *(int *)(param_3 + 0x9c) - (int)piVar3;
      return 0;
    }
    iVar7 = (*pcVar9)(param_1,uVar10,&uStack_40,&uStack_3c);
    if ((iVar7 != 0) && (iVar7 = nla_put(param_3,uStack_40,iVar7,&uStack_3c), iVar7 < 0)) {
LAB_c0687cf4:
      piVar6 = *(int **)(param_3 + 0xa8);
      if (piVar3 < piVar6) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        piVar6 = *(int **)(param_3 + 0xa8);
      }
      skb_trim(param_3,(int)piVar3 - (int)piVar6);
      return 0xffffffa6;
    }
  }
  *piVar3 = *(int *)(param_3 + 0x9c) - (int)piVar3;
  return 0;
}
