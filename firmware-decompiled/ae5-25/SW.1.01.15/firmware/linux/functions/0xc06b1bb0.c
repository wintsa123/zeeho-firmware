// 功能：向IPv6组播过滤集合添加源地址：分配源数组、按gsf_mode合并源表，调用ip6_mc_del1_src删除冲突源并sf_setstate更新状态，末尾mld_ifc_event触发报告。
// 名称：ip6_mc_add_src
// 地址：0xc06b1bb0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_mc_add_src(int param_1,int *param_2,int param_3,int param_4,int *param_5,int param_6)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int iStack_2c;

  if (param_1 == 0) {
    return 0xffffffed;
  }
  *(int *)(((uint)&iStack_40 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_40 & 0xffffe000) + 4) + 0x200;
  piVar8 = *(int **)(param_1 + 0xc);
  iStack_3c = param_1;
  if (piVar8 != (int *)0x0) {
    do {
      if (((*piVar8 == *param_2 && param_2[1] == piVar8[1]) && piVar8[2] == param_2[2]) &&
          piVar8[3] == param_2[3]) {
        *(int *)(((uint)&iStack_40 & 0xffffe000) + 4) =
             *(int *)(((uint)&iStack_40 & 0xffffe000) + 4) + 0x200;
        sf_markstate(piVar8);
        iStack_34 = piVar8[8];
        if (param_6 == 0) {
          piVar8[param_3 + 10] = piVar8[param_3 + 10] + 1;
        }
        if (param_4 < 1) goto LAB_c06b1cac;
        iStack_38 = -0x3f7bdb6c;
        piStack_30 = param_5;
        iVar10 = 0;
        piVar9 = param_5;
        iStack_2c = param_3;
        goto LAB_c06b1c5a;
      }
      piVar8 = (int *)piVar8[5];
    } while (piVar8 != (int *)0x0);
  }
  __local_bh_enable_ip(0xc06b1d9c,0x200);
  return 0xfffffffd;
LAB_c06b1c5a:
  do {
    if ((int *)piVar8[6] == (int *)0x0) {
      piVar2 = (int *)kmem_cache_alloc(*(undefined4 *)(iStack_38 + 0x18),0x2088020);
      if (piVar2 == (int *)0x0) {
LAB_c06b1d6a:
        iVar3 = iStack_2c;
        if (param_6 == 0) {
          piVar8[iStack_2c + 10] = piVar8[iStack_2c + 10] + -1;
        }
        if (iVar10 != 0) {
          piVar9 = piStack_30;
          do {
            piVar2 = piVar9 + 4;
            ip6_mc_del1_src(piVar8,iVar3,piVar9);
            piVar9 = piVar2;
          } while (param_5 + iVar10 * 4 != piVar2);
        }
        uVar7 = 0xffffff97;
        goto LAB_c06b1cee;
      }
      iVar3 = piVar9[1];
      iVar4 = piVar9[2];
      iVar5 = piVar9[3];
      piVar2[1] = *piVar9;
      piVar2[2] = iVar3;
      piVar2[3] = iVar4;
      piVar2[4] = iVar5;
      piVar8[6] = (int)piVar2;
    }
    else {
      piVar6 = (int *)piVar8[6];
      while (iStack_40 = piVar6[4], piVar2 = piVar6,
            ((*piVar9 != piVar6[1] || piVar9[1] != piVar6[2]) || piVar9[2] != piVar6[3]) ||
            iStack_40 != piVar9[3]) {
        if ((int *)*piVar6 == (int *)0x0) {
          piVar2 = (int *)kmem_cache_alloc(*(undefined4 *)(iStack_38 + 0x18),0x2088020);
          if (piVar2 == (int *)0x0) goto LAB_c06b1d6a;
          iVar3 = piVar9[1];
          iVar4 = piVar9[2];
          iVar5 = piVar9[3];
          piVar2[1] = *piVar9;
          piVar2[2] = iVar3;
          piVar2[3] = iVar4;
          piVar2[4] = iVar5;
          *piVar6 = (int)piVar2;
          break;
        }
        piVar6 = (int *)*piVar6;
      }
    }
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 4;
    piVar2[param_3 + 5] = piVar2[param_3 + 5] + 1;
  } while (param_4 != iVar10);
LAB_c06b1cac:
  if ((iStack_34 == 0) == (piVar8[10] != 0)) {
    iVar10 = sf_setstate(piVar8);
    uVar7 = 0;
    if (iVar10 == 0) goto LAB_c06b1cee;
  }
  else {
    if (piVar8[10] == 0) {
      if (piVar8[0xb] != 0) {
        piVar8[8] = 1;
      }
    }
    else {
      piVar8[8] = 0;
    }
    uVar1 = *(undefined1 *)(iStack_3c + 0x14);
    *(undefined1 *)(piVar8 + 9) = uVar1;
    *(undefined1 *)(iStack_3c + 0x16) = uVar1;
    for (piVar8 = (int *)piVar8[6]; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      *(undefined1 *)((int)piVar8 + 0x1e) = 0;
    }
  }
  uVar7 = 0;
  mld_ifc_event(iStack_3c);
LAB_c06b1cee:
  __local_bh_enable_ip(0xc06b1cee,0x200);
  __local_bh_enable_ip(0xc06b1cee,0x200);
  return uVar7;
}
