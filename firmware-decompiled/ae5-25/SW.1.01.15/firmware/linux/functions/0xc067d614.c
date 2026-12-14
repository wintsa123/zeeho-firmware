// 功能：处理IPv4路由相关ioctl（SIOCADDRT/SIOCDELRT等）：临时拷贝rtentry，校验权限，解析设备/地址，构造fib_config后增删路由或发RTM通知。
// 名称：ip_rt_ioctl
// 地址：0xc067d614
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067d88e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip_rt_ioctl(int param_1,int param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 auStack_d0 [4];
  char acStack_cc [15];
  char acStack_bd [9];
  uint uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  uint uStack_90;
  undefined4 uStack_84;
  int iStack_7c;
  undefined1 auStack_6c [4];
  short sStack_68;
  uint uStack_64;
  short sStack_58;
  int iStack_54;
  short sStack_48;
  uint uStack_44;
  ushort uStack_38;
  short sStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined1 auStack_18 [4];

  if (1 < param_2 - 0x890bU) {
    return 0xffffffea;
  }
  iVar1 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xc);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  puVar8 = *(undefined1 **)(((uint)auStack_d0 & 0xffffe000) + 8);
  puVar6 = (undefined1 *)(param_3 + 0x54);
  puVar7 = puVar6;
  if (param_3 < 0xffffffac) {
    puVar7 = puVar6 + (-1 - (int)puVar8);
  }
  if (param_3 < 0xffffffac && puVar6 <= puVar8) {
    puVar8 = (undefined1 *)0x0;
  }
  if (puVar8 != (undefined1 *)0x0) {
    puVar6 = auStack_6c;
    iVar1 = 0x54;
LAB_c067d900:
    __memzero(puVar6,iVar1,puVar7);
    return 0xfffffff2;
  }
  iVar1 = arm_copy_from_user(auStack_6c,param_3,0x54);
  puVar7 = auStack_6c;
  puVar6 = puVar7 + (0x54 - iVar1);
  if (iVar1 != 0) goto LAB_c067d900;
  rtnl_lock();
  __memzero(acStack_bd + 1,0x50);
  iStack_7c = param_1;
  if (sStack_68 != 2) {
LAB_c067d946:
    uVar12 = 0xffffff9f;
    goto LAB_c067d85c;
  }
  if (-1 < (int)((uint)uStack_38 << 0x1d)) {
    if (sStack_48 == 2) {
      uVar9 = ~uStack_44;
      if (((uStack_64 & ~uStack_44) == 0) &&
         (uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18, (uVar9 + 1 & uVar9) == 0)) {
        uVar9 = uStack_44 << 0x18 | (uStack_44 >> 8 & 0xff) << 0x10 |
                (uStack_44 >> 0x10 & 0xff) << 8 | uStack_44 >> 0x18;
        if (uStack_44 == 0) goto LAB_c067d842;
        acStack_bd[1] = (char)LZCOUNT(-uVar9 & uVar9) + '\x01';
        goto LAB_c067d694;
      }
    }
    else {
      if (sStack_48 != 0 || uStack_44 != 0) goto LAB_c067d946;
      if (uStack_64 == 0) {
LAB_c067d842:
        acStack_bd[1] = '\0';
        goto LAB_c067d694;
      }
    }
LAB_c067d858:
    uVar12 = 0xffffffea;
    goto LAB_c067d85c;
  }
  acStack_bd[1] = ' ';
LAB_c067d694:
  uStack_b0 = uStack_64;
  if (param_2 != 0x890c) {
    uStack_84 = 0x400;
    acStack_bd[3] = 3;
  }
  if (sStack_2c != 0) {
    iStack_a0 = sStack_2c + -1;
  }
  if ((int)((uint)uStack_38 << 0x16) < 0) {
    acStack_bd[4] = -2;
    acStack_bd[5] = 7;
    if (param_2 != 0x890c) goto LAB_c067d80c;
LAB_c067d87c:
    iVar1 = (uStack_b4 & 0xff) << 2;
    uVar9 = uStack_b4;
    if (uStack_b4 == 0) {
      iVar1 = 0x3f8;
      uVar9 = 0xfe;
    }
    for (piVar5 = *(int **)(*(int *)(param_1 + 0x14c) + iVar1); piVar5 != (int *)0x0;
        piVar5 = (int *)*piVar5) {
      if (uVar9 == piVar5[2]) {
        uVar12 = fib_table_delete(param_1,piVar5,acStack_bd + 1);
        goto LAB_c067d824;
      }
    }
    uVar12 = 0xfffffffd;
  }
  else {
    acStack_bd[4] = -1;
    acStack_bd[5] = 1;
    if (uStack_28 != 0) {
      uVar9 = *(uint *)(((uint)auStack_d0 & 0xffffe000) + 8);
      if (uStack_28 < 0xfffffff1 && uStack_28 + 0xf <= uVar9) {
        uVar9 = 0;
      }
      if (uVar9 == 0) {
        iVar1 = arm_copy_from_user(acStack_cc,uStack_28,0xf);
        pcVar2 = acStack_bd + -iVar1;
        if (iVar1 == 0) {
          acStack_bd[0] = '\0';
          pcVar2 = strchr(acStack_cc,0x3a);
          if (pcVar2 == (char *)0x0) {
            iVar1 = __dev_get_by_name(param_1,acStack_cc);
            if (iVar1 != 0) {
              uStack_a8 = *(undefined4 *)(iVar1 + 0xc0);
              uStack_b4 = 0;
              goto LAB_c067d760;
            }
          }
          else {
            *pcVar2 = '\0';
            iVar1 = __dev_get_by_name(param_1,acStack_cc);
            if (iVar1 != 0) {
              uStack_a8 = *(undefined4 *)(iVar1 + 0xc0);
              iVar1 = *(int *)(iVar1 + 0x1bc);
              uStack_b4 = 0;
              if (iVar1 != 0) {
                *pcVar2 = ':';
                for (iVar1 = *(int *)(iVar1 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
                  iVar3 = strcmp((char *)(iVar1 + 0x30),acStack_cc);
                  if (iVar3 == 0) {
                    uStack_9c = *(undefined4 *)(iVar1 + 0x18);
                    goto LAB_c067d760;
                  }
                }
              }
            }
          }
          uVar12 = 0xffffffed;
          goto LAB_c067d85c;
        }
      }
      else {
        pcVar2 = acStack_cc;
        iVar1 = 0xf;
      }
      uVar12 = 0xfffffff2;
      __memzero(pcVar2,iVar1);
      goto LAB_c067d85c;
    }
LAB_c067d760:
    if (iStack_54 == 0 || sStack_58 != 2) {
LAB_c067d77e:
      if (param_2 == 0x890c) goto LAB_c067d87c;
      uVar9 = (uint)uStack_38;
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_c067d78e;
    }
    else {
      iStack_ac = iStack_54;
      iVar1 = inet_addr_type_table(param_1,iStack_54,uStack_b4);
      uVar9 = (uint)uStack_38;
      if ((ushort)((ushort)(iVar1 == 1) & uStack_38 >> 1) == 0) goto LAB_c067d77e;
      acStack_bd[4] = '\0';
      if (param_2 == 0x890c) goto LAB_c067d87c;
LAB_c067d78e:
      if (iStack_ac == 0) goto LAB_c067d858;
    }
    if (acStack_bd[4] == -1) {
      acStack_bd[4] = -3;
    }
    if ((uVar9 & 0x1c0) != 0) {
      puVar4 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar12 = 0xfffffff4;
        goto LAB_c067d85c;
      }
      uVar9 = (uint)uStack_38;
      uVar10 = uVar9 & 0x40;
      if ((uStack_38 & 0x40) != 0) {
        *puVar4 = 0x80008;
        uVar10 = 8;
        puVar4[1] = iStack_24 + -0x28;
      }
      uVar11 = uVar10;
      if ((int)(uVar9 << 0x18) < 0) {
        *(undefined4 *)((int)puVar4 + uVar10) = 0x30008;
        uVar11 = uVar10 + 8;
        *(undefined4 *)((int)puVar4 + uVar10 + 4) = uStack_20;
      }
      uStack_90 = uVar11;
      if ((int)(uVar9 << 0x17) < 0) {
        *(undefined4 *)((int)puVar4 + uVar11) = 0x40008;
        uStack_90 = uVar11 + 8;
        *(uint *)((int)puVar4 + uVar11 + 4) = (uint)uStack_1c << 3;
      }
      puStack_98 = puVar4;
    }
LAB_c067d80c:
    iVar1 = fib_new_table(param_1,uStack_b4);
    if (iVar1 == 0) {
      uVar12 = 0xffffff97;
    }
    else {
      uVar12 = fib_table_insert(param_1,iVar1,acStack_bd + 1);
    }
  }
LAB_c067d824:
  kfree(puStack_98);
LAB_c067d85c:
  rtnl_unlock();
  return uVar12;
}
