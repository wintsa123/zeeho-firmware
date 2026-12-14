// 功能：执行 IPv6 源地址选择：先尝试目标设备上的地址，再按地址标签和出接口遍历，处理不可用与乐观地址后返回选中地址。
// 名称：ipv6_dev_get_saddr
// 地址：0xc069f964
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
ipv6_dev_get_saddr(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5
                  )

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 auStack_48 [2];
  undefined4 auStack_40 [10];

  iVar2 = __ipv6_addr_type(param_3);
  uStack_58 = 0;
  if (param_2 != 0) {
    uStack_58 = *(undefined4 *)(param_2 + 0xc0);
  }
  if (iVar2 == 0) {
    iStack_54 = -1;
  }
  else {
    iStack_54 = iVar2 >> 0x10;
  }
  uStack_5c = param_3;
  uStack_50 = ipv6_addr_label(param_1,param_3,iVar2);
  auStack_48[0] = 0xffffffff;
  auStack_40[0] = 0;
  uStack_4c = param_4;
  if (param_2 == 0) {
LAB_c069fa08:
    iVar2 = 0;
    for (piVar7 = *(int **)(param_1 + 0xa0); (int *)(param_1 + 0xa0) != piVar7;
        piVar7 = (int *)*piVar7) {
      if (piVar7[100] != 0) {
        iVar2 = __ipv6_dev_get_saddr(param_1,&uStack_5c,piVar7[100],auStack_48,iVar2);
      }
    }
  }
  else {
    iVar4 = *(int *)(param_2 + 0x1c4);
    if ((iVar2 << 0x1e < 0) || (iStack_54 < 3)) {
      iVar2 = 0;
      if (iVar4 == 0) goto LAB_c069f9ba;
    }
    else if ((iVar4 == 0) || (*(int *)(iVar4 + 0x150) == 0)) goto LAB_c069fa08;
    iVar2 = __ipv6_dev_get_saddr(param_1,&uStack_5c,iVar4,auStack_48,0);
  }
LAB_c069f9ba:
  puVar8 = (undefined4 *)auStack_40[iVar2 * 6];
  if (puVar8 == (undefined4 *)0x0) {
    uVar3 = 0xffffff9d;
  }
  else {
    uVar3 = puVar8[1];
    uVar5 = puVar8[2];
    uVar6 = puVar8[3];
    *param_5 = *puVar8;
    param_5[1] = uVar3;
    param_5[2] = uVar5;
    param_5[3] = uVar6;
    piVar7 = puVar8 + 7;
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar2 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      inet6_ifa_finish_destroy(puVar8);
      return 0;
    }
    uVar3 = 0;
  }
  return uVar3;
}
