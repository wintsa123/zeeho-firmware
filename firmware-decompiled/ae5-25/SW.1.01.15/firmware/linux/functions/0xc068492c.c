// 功能：处理隧道ioctl：支持SIOCGETTUNNEL/SIOCADDTUNNEL/SIOCDELTUNNEL/SIOCCHGTUNNEL，查/建/改/删隧道并管理权限。
// 名称：ip_tunnel_ioctl
// 地址：0xc068492c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip_tunnel_ioctl(int param_1,undefined4 *param_2,int param_3)

{
  code *pcVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;

  iVar14 = *(int *)(param_1 + 0x490);
  piVar12 = *(int **)(*(int *)(iVar14 + 0x6c0) + *(int *)(param_1 + 0x500) * 4 + 8);
  iVar8 = *piVar12;
  if (iVar8 == 0) {
LAB_c0684aaa:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0684aaa);
    (*pcVar1)();
  }
  iVar13 = param_1 + 0x480;
  switch(param_3) {
  case 0x89f0:
    if ((iVar8 == param_1) &&
       (iVar8 = ip_tunnel_find(piVar12,param_2,*(undefined2 *)(iVar8 + 0x154)), iVar8 != 0)) {
      iVar13 = iVar8;
    }
    puVar3 = (undefined4 *)(iVar13 + 0x30);
    do {
      puVar4 = puVar3 + 4;
      uVar11 = puVar3[1];
      puVar7 = param_2 + 4;
      uVar6 = puVar3[2];
      uVar9 = puVar3[3];
      *param_2 = *puVar3;
      param_2[1] = uVar11;
      param_2[2] = uVar6;
      param_2[3] = uVar9;
      puVar3 = puVar4;
      param_2 = puVar7;
    } while (puVar4 != (undefined4 *)(iVar13 + 0x60));
    *puVar7 = *puVar4;
    return 0;
  case 0x89f1:
  case 0x89f3:
    iVar8 = ns_capable(*(undefined4 *)(iVar14 + 0x30),0xc);
    if (iVar8 == 0) {
      return 0xffffffff;
    }
    if (*(char *)(param_2 + 10) != '\0') {
      *(ushort *)((int)param_2 + 0x26) = *(ushort *)((int)param_2 + 0x26) | 0x40;
    }
    uVar2 = *(ushort *)(param_2 + 5);
    if (-1 < (int)((uint)uVar2 << 0x1f)) {
      if ((uVar2 & 0x400) == 0) {
        param_2[6] = uVar2 & 0x400;
      }
      if ((*(ushort *)((int)param_2 + 0x16) & 0x400) == 0) {
        param_2[7] = *(ushort *)((int)param_2 + 0x16) & 0x400;
      }
    }
    iVar8 = ip_tunnel_find(piVar12,param_2,*(undefined2 *)(*piVar12 + 0x154));
    if (param_3 == 0x89f1) {
      if (iVar8 != 0) {
        return 0xffffffef;
      }
      if (*piVar12 != 0) {
        uVar5 = __ip_tunnel_create(iVar14,*(undefined4 *)(*piVar12 + 0x414),param_2);
        uVar10 = uVar5;
        if (uVar5 < 0xfffff001) {
          uVar6 = ip_tunnel_bind_dev();
          *(undefined4 *)(uVar5 + 0x150) = uVar6;
          uVar10 = uVar5 + 0x480;
          ip_tunnel_add(piVar12,uVar10);
          if (uVar10 < 0xfffff000 || uVar5 == 0xffffeb80) {
            return 0;
          }
        }
        return uVar10;
      }
      goto LAB_c0684aaa;
    }
    if (param_3 == 0x89f3 && *piVar12 != param_1) {
      if (iVar8 != 0) {
        if (*(int *)(iVar8 + 0xc) != param_1) {
          return 0xffffffef;
        }
        goto LAB_c06849fc;
      }
      if ((param_2[0xc] & 0xf0) == 0xe0) {
        uVar10 = 2;
      }
      else {
        uVar10 = 0;
        if (param_2[0xc] != 0) {
          uVar10 = 0x10;
        }
      }
      if (((uVar10 ^ *(uint *)(param_1 + 0x140)) & 0x12) != 0) {
        return 0xffffffea;
      }
      iVar8 = iVar13;
    }
    if (iVar8 != 0) {
LAB_c06849fc:
      ip_tunnel_update(piVar12,iVar8,param_1,param_2,1);
      return 0;
    }
    break;
  case 0x89f2:
    iVar8 = ns_capable(*(undefined4 *)(iVar14 + 0x30),0xc);
    if (iVar8 == 0) {
      return 0xffffffff;
    }
    if (*piVar12 != param_1) {
LAB_c0684982:
      unregister_netdevice_queue(param_1,0);
      return 0;
    }
    iVar8 = ip_tunnel_find(piVar12,param_2,*(undefined2 *)(param_1 + 0x154));
    if (iVar8 != 0) {
      if (iVar8 == *piVar12 + 0x480) {
        return 0xffffffff;
      }
      param_1 = *(int *)(iVar8 + 0xc);
      goto LAB_c0684982;
    }
    break;
  default:
    return 0xffffffea;
  }
  return 0xfffffffe;
}
