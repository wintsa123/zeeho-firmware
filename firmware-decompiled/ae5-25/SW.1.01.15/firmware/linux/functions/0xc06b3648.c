// 功能：处理IPV6_MSFILTER组播源过滤选项：解析用户group_source_req，校验组与设备，按过滤模式调用ip6_mc_add_src/ip6_mc_del_src并维护套接字源列表。
// 名称：ip6_mc_source
// 地址：0xc06b3648
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_mc_source(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint *puVar17;
  int *piVar18;

  piVar18 = param_4 + 3;
  iVar14 = 0;
  if ((1 << *(sbyte *)(param_3 + 0x12) & 0xffffefbfU) != 0) {
    iVar14 = *(int *)(param_3 + 0x1c8);
  }
  if ((char)param_4[3] != -1) {
    return 0xffffffea;
  }
  iVar1 = ip6_mc_find_dev_rcu_constprop_0(piVar18,*param_4);
  if (iVar1 == 0) {
    return 0xffffffed;
  }
  piVar15 = *(int **)(iVar14 + 0x50);
  if (piVar15 == (int *)0x0) {
LAB_c06b36dc:
    __local_bh_enable_ip(0xc06b36be,0x200);
    return 0xffffffea;
  }
  while (((*param_4 != 0 && (*param_4 != piVar15[4])) ||
         (param_4[6] != piVar15[3] ||
          (piVar15[2] != param_4[5] || (piVar15[1] != param_4[4] || *piVar15 != param_4[3]))))) {
    piVar15 = (int *)piVar15[5];
    if (piVar15 == (int *)0x0) {
      uVar11 = 0xffffffea;
LAB_c06b36be:
      __local_bh_enable_ip(0xc06b36be,0x200);
      return uVar11;
    }
  }
  iVar14 = piVar15[7];
  if (iVar14 == 0) {
    if (piVar15[6] != param_2) {
      ip6_mc_add_src(iVar1,piVar18,param_2,0,0,0,0);
      ip6_mc_del_src(iVar1,piVar18,piVar15[6],iVar14,iVar14,iVar14);
      piVar15[6] = param_2;
    }
  }
  else if (piVar15[6] != param_2) goto LAB_c06b36dc;
  piVar7 = param_4 + 0x23;
  puVar17 = (uint *)piVar15[7];
  if (param_1 == 0) {
    if (puVar17 != (uint *)0x0) {
      uVar2 = puVar17[1];
      if (uVar2 == 0) {
LAB_c06b3850:
        uVar11 = 0xffffff9d;
        goto LAB_c06b36be;
      }
      uVar12 = 0;
      puVar3 = puVar17;
      do {
        if (((param_4[0x23] == puVar3[2] && param_4[0x24] == puVar3[3]) &&
            param_4[0x25] == puVar3[4]) && param_4[0x26] == puVar3[5]) {
          if (uVar2 == 1 && param_2 == 1) {
            __local_bh_enable_ip(0xc06b36be,0x200);
            uVar11 = ipv6_sock_mc_drop(param_3,*param_4,piVar18);
            return uVar11;
          }
          uVar2 = uVar12 + 1;
          ip6_mc_del_src(iVar1,piVar18,param_2,1,piVar7,1);
          uVar16 = puVar17[1];
          if (uVar2 < uVar16) {
            puVar3 = puVar17 + uVar12 * 4;
            do {
              uVar2 = uVar2 + 1;
              puVar3[2] = puVar3[6];
              puVar3[3] = puVar3[7];
              puVar3[4] = puVar3[8];
              puVar3[5] = puVar3[9];
              puVar3 = puVar3 + 4;
            } while (uVar2 < uVar16);
          }
          puVar17[1] = uVar16 - 1;
          goto LAB_c06b37d2;
        }
        uVar12 = uVar12 + 1;
        puVar3 = puVar3 + 4;
      } while (uVar12 != uVar2);
    }
    __local_bh_enable_ip(0xc06b36be,0x200);
    return 0xffffff9d;
  }
  if (puVar17 == (uint *)0x0) {
    puVar3 = (uint *)sock_kmalloc(param_3,0xa8,0x2080020);
    if (puVar3 == (uint *)0x0) {
LAB_c06b3946:
      __local_bh_enable_ip(0xc06b36be,0x200);
      return 0xffffff97;
    }
    *puVar3 = 10;
    puVar3[1] = 0;
  }
  else {
    uVar2 = puVar17[1];
    if (0x3f < uVar2) goto LAB_c06b3946;
    puVar3 = puVar17;
    if (uVar2 != *puVar17) goto LAB_c06b380a;
    puVar3 = (uint *)sock_kmalloc(param_3,(uVar2 + 10) * 0x10 + 8,0x2080020);
    if (puVar3 == (uint *)0x0) goto LAB_c06b3946;
    *puVar3 = uVar2 + 10;
    puVar3[1] = uVar2;
    iVar14 = 8;
    uVar2 = 0;
    if (puVar17[1] != 0) {
      do {
        puVar8 = (undefined4 *)((int)puVar17 + iVar14);
        puVar13 = (undefined4 *)((int)puVar3 + iVar14);
        uVar2 = uVar2 + 1;
        iVar14 = iVar14 + 0x10;
        uVar11 = puVar8[1];
        uVar5 = puVar8[2];
        uVar9 = puVar8[3];
        *puVar13 = *puVar8;
        puVar13[1] = uVar11;
        puVar13[2] = uVar5;
        puVar13[3] = uVar9;
      } while (uVar2 < puVar17[1]);
    }
    sock_kfree_s(param_3,puVar17,*puVar17 * 0x10 + 8);
  }
  piVar15[7] = (int)puVar3;
  uVar2 = puVar3[1];
LAB_c06b380a:
  if (uVar2 == 0) {
    uVar12 = 1;
    iVar14 = 0;
  }
  else {
    uVar16 = 0;
    puVar17 = puVar3;
    do {
      uVar12 = uVar16;
      if (((param_4[0x23] == puVar17[2] && param_4[0x24] == puVar17[3]) &&
          param_4[0x25] == puVar17[4]) && puVar17[5] == param_4[0x26]) goto LAB_c06b3850;
      uVar16 = uVar12 + 1;
      puVar17 = puVar17 + 4;
    } while (uVar16 != uVar2);
    if ((int)uVar12 < (int)uVar16) {
      uVar12 = uVar12 + 2;
      iVar14 = uVar16 * 0x10;
    }
    else {
      iVar14 = uVar2 * 0x10;
      puVar17 = puVar3 + uVar2 * 4;
      do {
        uVar12 = uVar12 - 1;
        puVar17[2] = puVar17[-2];
        puVar17[3] = puVar17[-1];
        puVar17[4] = *puVar17;
        puVar17[5] = puVar17[1];
        puVar17 = puVar17 + -4;
      } while ((int)uVar2 <= (int)uVar12);
      uVar12 = uVar2 + 1;
    }
  }
  iVar4 = param_4[0x24];
  iVar6 = param_4[0x25];
  iVar10 = param_4[0x26];
  *(int *)((int)puVar3 + iVar14 + 8) = *piVar7;
  *(int *)((int)puVar3 + iVar14 + 0xc) = iVar4;
  *(int *)((int)puVar3 + iVar14 + 0x10) = iVar6;
  *(int *)((int)puVar3 + iVar14 + 0x14) = iVar10;
  puVar3[1] = uVar12;
  ip6_mc_add_src(iVar1,piVar18,param_2,1,piVar7,1);
LAB_c06b37d2:
  __local_bh_enable_ip(0xc06b36be,0x200);
  return 0;
}
