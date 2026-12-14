// 功能：实现 IPv4 接口 ioctl：处理 SIOCGIFADDR/SIOCSIFADDR/SIOCGIFBRDADDR/SIOCSIFBRDADDR/SIOCGIFNETMASK 等请求，拷入 ifreq、解析设备名，查/改 in_ifaddr 并触发地址增删通知，权限不足或参数非法返回错误。
// 名称：devinet_ioctl
// 地址：0xc0678f94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint devinet_ioctl(int param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint extraout_r2;
  uint extraout_r2_00;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint auStack_68 [3];
  uint uStack_5c;
  undefined4 *puStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  ushort auStack_38 [2];
  uint uStack_34;
  char acStack_28 [4];

  uVar7 = *(uint *)(((uint)auStack_68 & 0xffffe000) + 8);
  if (param_3 < 0xffffffe0 && param_3 + 0x20 <= uVar7) {
    uVar7 = 0;
  }
  uStack_5c = param_2;
  if (uVar7 != 0) {
    pcVar4 = (char *)&uStack_48;
    iVar3 = 0x20;
LAB_c0679136:
    __memzero(pcVar4,iVar3);
    return 0xfffffff2;
  }
  iVar3 = arm_copy_from_user(&uStack_48,param_3,0x20);
  pcVar4 = (char *)((int)&uStack_48 + (0x20 - iVar3));
  if (iVar3 != 0) goto LAB_c0679136;
  uStack_3c = uStack_3c & 0xffffff;
  pcVar4 = strchr((char *)&uStack_48,0x3a);
  uVar1 = auStack_38[0];
  uVar7 = uStack_5c;
  uStack_54 = uStack_34;
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
  }
  dev_load(param_1,&uStack_48);
  switch(uVar7) {
  case 0x8914:
    iVar3 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xc);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    break;
  case 0x8915:
  case 0x8917:
  case 0x8919:
  case 0x891b:
    __memzero(auStack_38,0x10);
    bVar10 = uVar1 == 2;
    auStack_38[0] = 2;
    goto LAB_c0679036;
  case 0x8916:
  case 0x8918:
  case 0x891a:
  case 0x891c:
    iVar3 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xc);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    if (auStack_38[0] != 2) {
      return 0xffffffea;
    }
    break;
  default:
    return 0xffffffea;
  }
  bVar10 = false;
LAB_c0679036:
  rtnl_lock();
  puStack_58 = (undefined4 *)__dev_get_by_name(param_1,&uStack_48);
  uVar13 = uStack_54;
  if (puStack_58 == (undefined4 *)0x0) {
    uVar7 = 0xffffffed;
    goto LAB_c0679118;
  }
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = ':';
  }
  iStack_50 = puStack_58[0x6f];
  if (iStack_50 == 0) {
    puVar14 = (undefined4 *)0x0;
  }
  else {
    if (!bVar10) {
      puVar14 = (undefined4 *)(iStack_50 + 0xc);
      puVar11 = *(undefined4 **)(iStack_50 + 0xc);
      goto joined_r0xc0679066;
    }
    puVar11 = *(undefined4 **)(iStack_50 + 0xc);
    puVar15 = (undefined4 *)(iStack_50 + 0xc);
    puVar14 = puVar15;
    if (puVar11 != (undefined4 *)0x0) {
      puStack_4c = puVar11;
      do {
        iVar3 = strcmp((char *)&uStack_48,(char *)(puVar11 + 0xc));
        if ((iVar3 == 0) && (puVar11[6] == uVar13)) goto LAB_c067907a;
        puVar14 = puVar11 + 2;
        puVar11 = (undefined4 *)puVar11[2];
      } while (puVar11 != (undefined4 *)0x0);
      puVar11 = puStack_4c;
      puVar14 = puVar15;
      do {
        iVar3 = strcmp((char *)&uStack_48,(char *)(puVar11 + 0xc));
        if (iVar3 == 0) goto LAB_c067907a;
        puVar14 = puVar11 + 2;
        puVar11 = (undefined4 *)puVar11[2];
joined_r0xc0679066:
      } while (puVar11 != (undefined4 *)0x0);
    }
  }
  if ((uStack_5c & 0xfffffffd) != 0x8914) goto switchD_c0679084_default;
  puVar11 = (undefined4 *)0x0;
LAB_c067907a:
  switch(uVar7) {
  case 0x8914:
    if (pcVar4 == (char *)0x0) {
      uVar7 = dev_change_flags(puStack_58,(int)(short)auStack_38[0]);
      goto LAB_c0679118;
    }
    if (puVar11 != (undefined4 *)0x0) {
      uVar7 = auStack_38[0] & 1;
      if ((auStack_38[0] & 1) == 0) {
        auStack_68[0] = uVar7;
        __inet_del_ifa(iStack_50,puVar14,1);
        goto LAB_c0679118;
      }
      goto LAB_c0679162;
    }
  default:
switchD_c0679084_default:
    uVar7 = 0xffffff9d;
LAB_c0679118:
    rtnl_unlock();
    return uVar7;
  case 0x8915:
    uStack_34 = puVar11[6];
    break;
  case 0x8916:
    uVar13 = uStack_34;
    if ((uStack_34 & 0xff) != 0) {
      iVar3 = inet_abc_len_part_0(uStack_34);
      uVar13 = extraout_r2;
      if (iVar3 < 0) goto LAB_c0679386;
    }
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
      if (puVar11 == (undefined4 *)0x0) {
        uVar7 = 0xffffff97;
        goto LAB_c0679118;
      }
      *puVar11 = 0;
      puVar11[1] = 0;
      if (pcVar4 == (char *)0x0) {
        uVar5 = puStack_58[1];
        uVar6 = puStack_58[2];
        uVar9 = puStack_58[3];
        puVar11[0xc] = *puStack_58;
        puVar11[0xd] = uVar5;
        puVar11[0xe] = uVar6;
        puVar11[0xf] = uVar9;
      }
      else {
        puVar11[0xc] = uStack_48;
        puVar11[0xd] = uStack_44;
        puVar11[0xe] = uStack_40;
        puVar11[0xf] = uStack_3c;
      }
    }
    else {
      uVar7 = 0;
      if (uVar13 == puVar11[6]) goto LAB_c0679118;
      auStack_68[0] = 0;
      __inet_del_ifa(iStack_50,puVar14,0,0);
      puVar11[9] = 0;
      *(undefined1 *)(puVar11 + 10) = 0;
    }
    puVar11[6] = uStack_34;
    puVar11[7] = uStack_34;
    if ((int)(puStack_58[0x50] << 0x1b) < 0) {
      *(undefined1 *)((int)puVar11 + 0x29) = 0x20;
      puVar11[8] = 0xffffffff;
    }
    else {
      if ((uStack_34 & 0xff) == 0) {
        *(char *)((int)puVar11 + 0x29) = (char)uStack_34;
        uVar13 = 1;
        uVar7 = 0;
      }
      else {
        bVar2 = inet_abc_len_part_0(uStack_34);
        *(byte *)((int)puVar11 + 0x29) = bVar2;
        uStack_34 = extraout_r2_00;
        if (bVar2 == 0) {
          uVar13 = 1;
          uVar7 = 0;
        }
        else {
          uVar7 = -1 << (uint)(byte)(0x20 - bVar2);
          uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18;
          if (bVar2 < 0x1f) {
            uVar13 = 1;
          }
          else {
            uVar13 = 0;
          }
        }
      }
      puVar11[8] = uVar7;
      if ((uVar13 & (uint)puStack_58[0x50] >> 1) != 0) {
        puVar11[9] = uStack_34 | ~uVar7;
      }
    }
    puVar11[0xb] = puVar11[0xb] & 0xffffff5f | 0x80;
    puVar11[0x13] = 0xffff8ad0;
    if (puVar11[0x12] == 0) {
      puVar11[0x12] = 0xffff8ad0;
    }
    iVar12 = puStack_58[0x6f];
    iVar3 = rtnl_is_locked();
    if (iVar3 == 0) {
      printk(&DAT_c0783e04,"net/ipv4/devinet.c",0x202);
      dump_stack();
    }
    if (iVar12 == 0) {
      uVar7 = 0xffffff97;
      call_rcu_sched(puVar11 + 4,0xc0677bc1);
    }
    else {
      *(undefined4 *)(iVar12 + 0xe4) = 0x7fffffff;
      *(undefined4 *)(*(int *)(iVar12 + 0x60) + 100) = 0x1fff;
      if (iVar12 != puVar11[3]) {
        if (puVar11[3] != 0) {
          warn_slowpath_null("net/ipv4/devinet.c",0x20b);
        }
        piVar8 = (int *)(iVar12 + 4);
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          bVar10 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar10);
        *piVar8 = *piVar8 + 1;
        puVar11[3] = iVar12;
      }
      if (*(char *)(puVar11 + 6) == '\x7f') {
        *(undefined1 *)(puVar11 + 10) = 0xfe;
      }
      uVar7 = __inet_insert_ifa(puVar11,0);
    }
    goto LAB_c0679118;
  case 0x8917:
    uStack_34 = puVar11[7];
    break;
  case 0x8918:
    if (puVar11[7] == uStack_34) {
LAB_c0679162:
      uVar7 = 0;
      goto LAB_c0679118;
    }
    if (((uStack_34 & 0xff) == 0) || (iVar3 = inet_abc_len_part_0(), -1 < iVar3)) {
      uVar7 = 0;
      auStack_68[0] = 0;
      __inet_del_ifa(iStack_50,puVar14,0,0);
      puVar11[7] = uStack_34;
      __inet_insert_ifa(puVar11,0,0);
      goto LAB_c0679118;
    }
    goto LAB_c0679386;
  case 0x8919:
    uStack_34 = puVar11[9];
    break;
  case 0x891a:
    uVar7 = 0;
    if (puVar11[9] != uStack_34) {
      auStack_68[0] = 0;
      __inet_del_ifa(iStack_50,puVar14,0,0);
      puVar11[9] = uStack_34;
      __inet_insert_ifa(puVar11,0,0);
    }
    goto LAB_c0679118;
  case 0x891b:
    uStack_34 = puVar11[8];
    break;
  case 0x891c:
    uVar7 = ~uStack_34;
    uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18;
    uVar7 = uVar7 + 1 & uVar7;
    if (uVar7 == 0) {
      uVar13 = puVar11[8];
      if (uStack_34 == uVar13) {
        uVar7 = 0;
        goto LAB_c0679118;
      }
      auStack_68[0] = uVar7;
      __inet_del_ifa(iStack_50,puVar14,0);
      uVar7 = uStack_34 << 0x18 | (uStack_34 >> 8 & 0xff) << 0x10 | (uStack_34 >> 0x10 & 0xff) << 8
              | uStack_34 >> 0x18;
      puVar11[8] = uStack_34;
      if (uStack_34 == 0) {
        *(undefined1 *)((int)puVar11 + 0x29) = 0;
        if ((int)(puStack_58[0x50] << 0x1e) < 0) goto LAB_c06793fc;
      }
      else {
        uVar7 = LZCOUNT(-uVar7 & uVar7) + 1;
        *(char *)((int)puVar11 + 0x29) = (char)uVar7;
        if (((uint)(uVar7 < 0x1f) & (uint)puStack_58[0x50] >> 1) != 0) {
LAB_c06793fc:
          if (puVar11[9] == (puVar11[6] | ~uVar13)) {
            puVar11[9] = puVar11[6] | ~uStack_34;
          }
        }
      }
      uVar7 = 0;
      __inet_insert_ifa(puVar11,0);
      goto LAB_c0679118;
    }
LAB_c0679386:
    uVar7 = 0xffffffea;
    goto LAB_c0679118;
  }
  rtnl_unlock();
  uVar7 = *(uint *)(((uint)auStack_68 & 0xffffe000) + 8);
  if (param_3 < 0xffffffe0 && param_3 + 0x20 <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 != 0) {
    return 0xfffffff2;
  }
  iVar3 = arm_copy_to_user(param_3,&uStack_48,0x20);
  if (iVar3 == 0) {
    return 0;
  }
  return 0xfffffff2;
}
