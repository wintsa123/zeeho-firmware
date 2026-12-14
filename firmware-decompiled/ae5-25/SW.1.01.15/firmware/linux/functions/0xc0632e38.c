// 功能：计算 RTM_NEWLINK 响应所需 skb 大小：累加 ifinfomsg、IFLA_IFNAME、IFLA_LINKINFO（kind/data）、IFLA_STATS、地址族 af_spec 及 alias/master/phys_port 等属性长度。
// 名称：if_nlmsg_size
// 地址：0xc0632e38
// 组件：Linux
// 反编译器：Ghidra 12.2

int if_nlmsg_size(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;

  iVar7 = 0;
  if (((*(int *)(*(int *)(param_1 + 0x130) + 0x80) != 0) &&
      (iVar7 = 0, *(int *)(param_1 + 0x2c8) != 0)) && (iVar7 = 0, (param_2 & 1) != 0)) {
    iVar7 = 0x80;
  }
  iVar5 = *(int *)(param_1 + 0x414);
  iVar2 = 0;
  if (iVar5 != 0) {
    sVar1 = strlen(*(char **)(iVar5 + 8));
    uVar8 = sVar1 + 8 & 0xfffffffc;
    if (*(code **)(iVar5 + 0x2c) == (code *)0x0) {
      iVar2 = uVar8 + 8;
    }
    else {
      iVar2 = (**(code **)(iVar5 + 0x2c))(param_1);
      iVar2 = uVar8 + 0x10 + iVar2;
    }
    if (*(code **)(iVar5 + 0x34) != (code *)0x0) {
      iVar5 = (**(code **)(iVar5 + 0x34))(param_1);
      iVar2 = iVar2 + (iVar5 + 7U & 0xfffffffc);
    }
    iVar5 = netdev_master_upper_dev_get(param_1);
    param_3 = extraout_r2;
    if (((iVar5 != 0) && (*(int *)(iVar5 + 0x414) != 0)) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 0x414) + 0x54), pcVar4 != (code *)0x0)) {
      iVar5 = (*pcVar4)(iVar5,param_1);
      iVar2 = iVar2 + 8 + iVar5;
      param_3 = extraout_r2_00;
    }
  }
  iVar5 = 8;
  for (puVar6 = DAT_c082ef7c; (undefined4 **)puVar6 != &DAT_c082ef7c; puVar6 = (undefined4 *)*puVar6
      ) {
    pcVar4 = (code *)puVar6[4];
    if (pcVar4 != (code *)0x0) {
      iVar3 = (*pcVar4)(param_1,param_2,param_3,pcVar4,param_4);
      iVar5 = iVar5 + 8 + iVar3;
      param_3 = extraout_r2_01;
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x130) + 0xf8) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0xc;
  }
  return iVar3 + iVar5 + iVar2 + iVar7 + (param_2 & 1) * 4 + 0x3b8;
}
