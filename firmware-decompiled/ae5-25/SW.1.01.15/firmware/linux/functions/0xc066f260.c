// 功能：功能未能确认；可见对 __parse_nl_addr、tcp_metrics_flush_all_constprop_0 的调用。
// 名称：tcp_metrics_nl_cmd_del
// 地址：0xc066f260
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_metrics_nl_cmd_del(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_54;
  int aiStack_50 [5];
  int aiStack_3c [6];

  uStack_5c = 2;
  uStack_60 = 1;
  iVar2 = __parse_nl_addr(param_2,aiStack_3c,&uStack_54);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (iVar2 != 0) {
    tcp_metrics_flush_all_constprop_0();
    return 0;
  }
  uStack_60 = 0xb;
  uStack_5c = 0xc;
  iVar3 = __parse_nl_addr(param_2,aiStack_50,0,0);
  iVar2 = DAT_c0802d40;
  uStack_54 = uStack_54 * 0x61c88647 >> (0x20U - DAT_c0802d3c & 0xff);
  piVar8 = (int *)(DAT_c0802d40 + uStack_54 * 4);
  *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_60 & 0xffffe000) + 4) + 0x200;
  piVar4 = *(int **)(iVar2 + uStack_54 * 4);
  if (piVar4 == (int *)0x0) {
    __local_bh_enable_ip(0xc066f30e,0x200);
    return -3;
  }
  bVar1 = false;
LAB_c066f2e6:
  if ((short)piVar4[10] == 2) {
    iVar2 = 8;
  }
  else {
    iVar2 = 0x10;
  }
  piVar5 = piVar4 + 6;
  piVar6 = aiStack_3c;
  do {
    piVar7 = piVar5 + 1;
    if (*piVar5 != *piVar6) goto LAB_c066f304;
    piVar5 = piVar7;
    piVar6 = piVar6 + 1;
  } while (piVar7 != (int *)(iVar2 + (int)(piVar4 + 6)));
  if (-1 < iVar3) {
    if ((short)piVar4[5] == 2) {
      iVar2 = 8;
    }
    else {
      iVar2 = 0x10;
    }
    piVar5 = aiStack_50;
    piVar6 = piVar4 + 1;
    do {
      piVar7 = piVar6 + 1;
      if (*piVar6 != *piVar5) goto LAB_c066f304;
      piVar5 = piVar5 + 1;
      piVar6 = piVar7;
    } while (piVar7 != (int *)(iVar2 + (int)(piVar4 + 1)));
  }
  bVar1 = true;
  *piVar8 = *piVar4;
  call_rcu_sched(piVar4 + 0x1b,0x6c);
  goto LAB_c066f306;
LAB_c066f304:
  piVar8 = piVar4;
LAB_c066f306:
  piVar4 = (int *)*piVar8;
  if (piVar4 == (int *)0x0) {
    __local_bh_enable_ip(0xc066f30e,0x200);
    if (bVar1) {
      return 0;
    }
    return -3;
  }
  goto LAB_c066f2e6;
}
