// 功能：设置IPv6组播源过滤列表：校验模式与源数，定位设备组条目，按gsf_mode调用ip6_mc_del_src或ip6_mc_add_src完成差异更新。
// 名称：ip6_mc_msfilter
// 地址：0xc06b398c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6_mc_msfilter(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;

  piVar10 = param_2 + 3;
  iVar6 = 0;
  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar6 = *(int *)(param_1 + 0x1c8);
  }
  if (((char)param_2[3] == -1) && ((uint)param_2[0x21] < 2)) {
    iVar1 = ip6_mc_find_dev_rcu_constprop_0(piVar10,*param_2);
    if (iVar1 == 0) {
      return -0x13;
    }
    if ((param_2[0x21] == 1) && (param_2[0x22] == 0)) {
      __local_bh_enable_ip(0xc06b3b02,0x200);
      iVar6 = ipv6_sock_mc_drop(param_1,*param_2,piVar10);
      return iVar6;
    }
    piVar7 = *(int **)(iVar6 + 0x50);
    if (piVar7 != (int *)0x0) {
      do {
        if ((piVar7[4] == *param_2) &&
           ((piVar7[2] == param_2[5] && (piVar7[1] == param_2[4] && *piVar7 == param_2[3])) &&
            param_2[6] == piVar7[3])) {
          if (param_2[0x22] == 0) {
            ip6_mc_add_src(iVar1,piVar10,param_2[0x21],0,0,0);
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)sock_kmalloc(param_1,param_2[0x22] * 0x10 + 8,0x2080020);
            if (piVar2 == (int *)0x0) {
              __local_bh_enable_ip(0xc06b3b02,0x200);
              return -0x69;
            }
            iVar6 = param_2[0x22];
            *piVar2 = iVar6;
            piVar2[1] = iVar6;
            if (iVar6 != 0) {
              piVar8 = param_2;
              piVar11 = piVar2;
              do {
                piVar9 = piVar8 + 0x20;
                iVar3 = piVar8[0x26];
                iVar4 = piVar8[0x27];
                iVar5 = piVar8[0x28];
                piVar11[2] = piVar8[0x25];
                piVar11[3] = iVar3;
                piVar11[4] = iVar4;
                piVar11[5] = iVar5;
                piVar8 = piVar9;
                piVar11 = piVar11 + 4;
              } while (param_2 + iVar6 * 0x20 != piVar9);
            }
            iVar6 = ip6_mc_add_src(iVar1,piVar10,param_2[0x21],iVar6,piVar2 + 2,0);
            if (iVar6 != 0) {
              sock_kfree_s(param_1,piVar2,*piVar2 * 0x10 + 8);
              __local_bh_enable_ip(0xc06b3b02,0x200);
              return iVar6;
            }
          }
          piVar8 = (int *)piVar7[7];
          if (piVar8 == (int *)0x0) {
            ip6_mc_del_src(iVar1,piVar10,piVar7[6],0,0,0);
          }
          else {
            ip6_mc_del_src(iVar1,piVar10,piVar7[6],piVar8[1],piVar8 + 2,0);
            sock_kfree_s(param_1,piVar8,*piVar8 * 0x10 + 8);
          }
          piVar7[7] = (int)piVar2;
          piVar7[6] = param_2[0x21];
          __local_bh_enable_ip(0xc06b3b02,0x200);
          return 0;
        }
        piVar7 = (int *)piVar7[5];
      } while (piVar7 != (int *)0x0);
    }
    __local_bh_enable_ip(0xc06b3b02,0x200);
  }
  return -0x16;
}
