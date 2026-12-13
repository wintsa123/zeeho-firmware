// 功能：功能未能确认；可见对 ndisc_parse_options_part_0、ipv6_get_ifaddr 的调用。
// 名称：ndisc_recv_ns
// 地址：0xc06ab2e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ndisc_recv_ns(uint param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 uStack_68;
  uint uStack_64;
  undefined1 *puStack_60;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined1 auStack_48 [4];
  int iStack_44;

  if (*(uint *)(param_1 + 0x54) < 0x18) {
    return param_1;
  }
  iVar7 = *(int *)(param_1 + 0xa4);
  iVar13 = iVar7 + (uint)*(ushort *)(param_1 + 0x96);
  if (*(char *)(iVar13 + 8) == -1) {
    return param_1;
  }
  iVar12 = (uint)*(ushort *)(param_1 + 0x98) + iVar7;
  uVar4 = *(uint *)(iVar12 + 0x10);
  uStack_58 = *(uint *)(iVar12 + 0x14) | *(uint *)(iVar12 + 8) | *(uint *)(iVar12 + 0xc) | uVar4;
  if ((uStack_58 == 0) &&
     (uVar4 = (uint)(byte)~*(byte *)(iVar12 + 0x24),
     ((*(int *)(iVar12 + 0x18) != 0x2ff || *(int *)(iVar12 + 0x20) != 0x1000000) ||
     *(int *)(iVar12 + 0x1c) != 0) || uVar4 != 0)) {
    return uVar4;
  }
  uVar8 = *(int *)(param_1 + 0x9c) - (*(ushort *)(param_1 + 0x96) + 0x18 + iVar7);
  uVar10 = uVar8 >> 0x1f;
  if (iVar13 + 0x18 == 0) {
    uVar10 = 1;
  }
  if (uVar10 != 0) {
    return uVar4;
  }
  iVar7 = *(int *)(param_1 + 0x14);
  uVar4 = ndisc_parse_options_part_0(iVar7,iVar13 + 0x18,uVar8,auStack_48);
  if (uVar4 == 0) {
    return 0;
  }
  iVar9 = iStack_44;
  if (iStack_44 != 0) {
    if (*(short *)(iVar7 + 0x154) == 0x20) {
      iVar9 = 2;
    }
    else {
      iVar9 = 0;
    }
    if ((*(byte *)(iVar7 + 0x17f) + 9 + iVar9 & 0xfffffff8) != (uint)*(byte *)(iStack_44 + 1) * 8) {
      return uVar4;
    }
    iVar9 = iStack_44 + iVar9 + 2;
    if (uStack_58 == 0 || iVar9 == 0) {
      return uVar4;
    }
  }
  bVar1 = *(byte *)(iVar12 + 0x18);
  iVar13 = iVar13 + 8;
  uStack_50 = (uint)bVar1;
  uVar8 = ipv6_get_ifaddr(&DAT_c082e2c8,iVar13,iVar7,1);
  uStack_54 = (uint)(bVar1 == 0xff);
  uVar4 = uVar8;
  if (uVar8 == 0) {
    uVar10 = *(int *)(iVar7 + 0x144) << 8;
    if ((int)uVar10 < 0) {
      iVar6 = netdev_master_upper_dev_get_rcu(iVar7);
      uVar10 = 0;
      if (iVar6 != 0) {
        uVar4 = ipv6_get_ifaddr(&DAT_c082e2c8,iVar13,iVar6,1);
        uVar10 = 0;
        if (uVar4 != 0) goto LAB_c06ab3c2;
      }
    }
    uVar4 = *(uint *)(iVar7 + 0x1c4);
    if (uVar4 != 0) {
      piVar11 = (int *)(uVar4 + 0x74);
      HintPreloadData(piVar11);
      do {
        ExclusiveAccess(piVar11);
        bVar3 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar3);
      *piVar11 = *piVar11 + 1;
    }
    if (uVar4 == 0) {
      return uVar10;
    }
    uStack_4c = uVar4;
    iVar6 = ipv6_chk_acast_addr(&DAT_c082e2c8,iVar7,iVar13);
    if (iVar6 != 0) {
      if (-1 < *(int *)(param_1 + 0x1c) << 0x1f) {
        uVar10 = *(byte *)(param_1 + 100) & 7;
        if ((*(byte *)(param_1 + 100) & 7) != 0) {
          uVar10 = 1;
        }
        if (((uStack_54 & uVar10) != 0) && (*(int *)(*(int *)(uVar4 + 0xa4) + 0x5c) != 0)) {
LAB_c06ab6f0:
          iVar7 = skb_clone(param_1,0x2080020);
          if (iVar7 != 0) {
            pneigh_enqueue(&DAT_c0832b40,*(undefined4 *)(uVar4 + 0xa4),iVar7);
          }
          goto LAB_c06ab4ac;
        }
      }
      goto LAB_c06ab430;
    }
    if ((*(int *)(uVar4 + 0xa8) != 0) && ((iRam00000060 != 0 || (*(int *)(uVar4 + 0x108) != 0)))) {
      *(int *)(((uint)&uStack_68 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_68 & 0xffffe000) + 4) + 0x200;
      iVar6 = __pneigh_lookup(&DAT_c0832b40,&DAT_c082e2c8,iVar13,iVar7);
      if (iVar6 == 0) {
        __local_bh_enable_ip(0xc06ab566,0x200);
        goto LAB_c06ab4ac;
      }
      cVar2 = *(char *)(iVar6 + 8);
      __local_bh_enable_ip(0xc06ab566,0x200);
      uVar10 = (uint)(int)cVar2 >> 0x1f;
      if (((*(int *)(param_1 + 0x1c) << 0x1f < 0) || ((*(byte *)(param_1 + 100) & 7) == 0)) ||
         (uStack_54 == 0)) goto LAB_c06ab436;
      if (*(int *)(*(int *)(uVar4 + 0xa4) + 0x5c) != 0) goto LAB_c06ab6f0;
      if (uStack_58 != 0) goto LAB_c06ab5a6;
      goto LAB_c06ab678;
    }
LAB_c06ab4ac:
    piVar11 = (int *)(uStack_4c + 0x74);
    HintPreloadData(piVar11);
    do {
      ExclusiveAccess(piVar11);
      iVar7 = *piVar11;
      bVar3 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar3);
    *piVar11 = iVar7 + -1;
    uVar4 = uStack_4c;
    if (iVar7 + -1 == 0) {
      uVar4 = in6_dev_finish_destroy(uStack_4c);
    }
  }
  else {
LAB_c06ab3c2:
    uVar8 = uVar4;
    if ((*(uint *)(uVar4 + 0x24) & 0x44) == 0) {
LAB_c06ab42a:
      uStack_4c = *(uint *)(uVar4 + 100);
LAB_c06ab430:
      uVar10 = *(uint *)(uStack_4c + 0xa8);
LAB_c06ab436:
      if (uStack_58 == 0) {
LAB_c06ab678:
        puStack_60 = (undefined1 *)0x1;
        uStack_64 = (uint)(uVar8 != 0);
        uStack_68 = 0;
        uVar4 = ndisc_send_na(iVar7,&DAT_c06fd0d4,iVar13,uVar10 != 0);
      }
      else {
        if (uStack_50 == 0xff) {
LAB_c06ab5a6:
          disableIRQinterrupts();
          _DAT_00000018 = _DAT_00000018 + 1;
          if ((iVar9 != 0) || (*(char *)(iVar7 + 0x17f) == '\0')) goto LAB_c06ab464;
          uVar5 = neigh_lookup(&DAT_c0832b40,iVar12 + 8,iVar7);
LAB_c06ab496:
          uVar4 = 0;
          if (uVar5 != 0) {
LAB_c06ab610:
            puStack_60 = auStack_48;
            uStack_68 = 3;
            uStack_64 = 0x87;
            ndisc_update(iVar7,uVar5,iVar9,4);
            uStack_68 = 1;
            uStack_64 = uStack_54;
            if (uVar8 == 0) {
              uStack_64 = 0;
            }
            puStack_60 = (undefined1 *)uStack_54;
            uVar4 = ndisc_send_na(iVar7,iVar12 + 8,iVar13,uVar10 != 0);
            piVar11 = (int *)(uVar5 + 0x14);
            HintPreloadData(piVar11);
            do {
              ExclusiveAccess(piVar11);
              iVar7 = *piVar11;
              bVar3 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar3);
            *piVar11 = iVar7 + -1;
            if (iVar7 + -1 == 0) {
              uVar4 = neigh_destroy(uVar5);
            }
            goto LAB_c06ab4a6;
          }
        }
        else {
          disableIRQinterrupts();
          iRam0000001c = iRam0000001c + 1;
LAB_c06ab464:
          uVar5 = neigh_lookup(&DAT_c0832b40,iVar12 + 8,iVar7);
          if (uVar5 != 0) goto LAB_c06ab610;
          uVar4 = __neigh_create(&DAT_c0832b40,iVar12 + 8,iVar7,1);
          uVar5 = uVar4;
          if (uVar4 < 0xfffff001) goto LAB_c06ab496;
        }
        if (*(int *)(iVar7 + 0x13c) == 0) {
          uStack_68 = 1;
          puStack_60 = (undefined1 *)uStack_54;
          uStack_64 = uStack_54;
          if (uVar8 == 0) {
            uStack_64 = 0;
          }
          uVar4 = ndisc_send_na(iVar7,iVar12 + 8,iVar13,uVar10 != 0);
        }
      }
LAB_c06ab4a6:
      if (uVar8 == 0) goto LAB_c06ab4ac;
    }
    else {
      if (uStack_58 == 0) {
        uVar4 = addrconf_dad_failure(uVar4);
        return uVar4;
      }
      if ((int)(*(uint *)(uVar4 + 0x24) << 0x1d) < 0) goto LAB_c06ab42a;
    }
    piVar11 = (int *)(uVar8 + 0x1c);
    HintPreloadData(piVar11);
    do {
      ExclusiveAccess(piVar11);
      iVar7 = *piVar11;
      bVar3 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar3);
    *piVar11 = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      uVar4 = inet6_ifa_finish_destroy(uVar8);
    }
  }
  return uVar4;
}
