// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_hdr、nlmsg_data、genlmsg_attrdata、genlmsg_attrlen、nla_parse，使用字符串 "nl80211: Supported cipher %02x-%02x-%02x:%d"，并访问全局量 LAB_000e5a9c，按多分支选择处理路径。
// 名称：FUN_000e53a0
// 地址：0xe53a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e53a0(undefined4 param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  size_t sVar7;
  void *pvVar8;
  void *pvVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  uint uVar22;
  undefined4 local_9b0;
  undefined4 local_9ac;
  undefined4 local_9a8;
  undefined4 local_9a4 [2];
  int local_99c;
  undefined1 auStack_998 [4];
  int local_994;
  int local_990;
  int local_918;
  int local_8ec;
  int local_8d0;
  int local_8b4;
  int local_868;
  int local_7e8;
  int local_7dc;
  int local_7c0;
  int local_7b8;
  int local_7ac;
  int local_790;
  int local_78c;
  int local_784;
  int local_76c;
  int local_768;
  int local_764;
  int local_75c;
  int local_758;
  int local_6fc;
  int local_6f4;
  int local_6f0;
  int local_684;
  int local_680;
  int local_670;
  int local_660;
  int local_638;
  int local_634;
  int local_620;
  int local_61c;
  int local_618;
  int local_600;
  int local_528;
  undefined4 local_4e0;
  int local_4dc;
  int local_4d8;
  int local_4d4;
  int local_4d0;
  int local_4cc;
  int local_4c8;
  int local_4c4;
  int local_4c0;
  int local_4bc;
  int local_23c;
  int local_238;

  nlmsg_hdr();
  uVar4 = nlmsg_data();
  iVar20 = *param_2;
  iVar19 = param_2[1];
  uVar5 = genlmsg_attrdata(uVar4,0);
  uVar4 = genlmsg_attrlen(uVar4,0);
  uVar22 = 0;
  nla_parse(auStack_998,0x12d,uVar5,uVar4,0);
  if (local_994 != 0) {
    uVar4 = nla_get_u32();
    *(undefined4 *)(iVar20 + 0x34) = uVar4;
  }
  if (local_990 != 0) {
    uVar4 = nla_get_string();
    FUN_000252c2(iVar20 + 0x14,uVar4,0x20);
  }
  if (local_8ec != 0) {
    uVar4 = nla_get_u8();
    *(undefined4 *)(iVar19 + 0x4c) = uVar4;
  }
  if (local_7ac != 0) {
    uVar4 = nla_get_u8();
    *(undefined4 *)(iVar19 + 0x50) = uVar4;
  }
  if (((local_620 != 0) && (local_61c != 0)) && (local_618 != 0)) {
    uVar4 = nla_get_u32();
    *(undefined4 *)(iVar19 + 0x54) = uVar4;
    uVar4 = nla_get_u32(local_61c);
    *(undefined4 *)(iVar19 + 0x58) = uVar4;
    uVar4 = nla_get_u32(local_618);
    *(undefined4 *)(iVar19 + 0x5c) = uVar4;
  }
  if (local_784 != 0) {
    uVar4 = nla_get_u8();
    *(undefined4 *)(iVar19 + 100) = uVar4;
  }
  if (local_6fc != 0) {
    uVar4 = nla_get_u32();
    *(undefined4 *)(iVar19 + 0x74) = uVar4;
  }
  if (local_918 != 0) {
    uVar4 = nla_data(local_918);
    local_4e0 = nla_len(local_918);
    while (iVar6 = nla_ok(uVar4,local_4e0), iVar6 != 0) {
      uVar5 = nla_type(uVar4);
      switch(uVar5) {
      case 1:
        iVar6 = param_2[1];
        uVar17 = *(uint *)(iVar6 + 0x3c);
        uVar15 = *(uint *)(iVar6 + 0x38) | 0x8000000;
        break;
      default:
        goto switchD_000e5a48_caseD_2;
      case 3:
        iVar6 = param_2[1];
        uVar17 = *(uint *)(iVar6 + 0x3c);
        uVar15 = *(uint *)(iVar6 + 0x38) | 0x40;
        break;
      case 7:
        iVar6 = param_2[1];
        uVar15 = *(uint *)(iVar6 + 0x38);
        uVar17 = *(uint *)(iVar6 + 0x3c) | 1;
        break;
      case 8:
        bVar14 = *(byte *)(param_2 + 3) | 0x80;
        goto LAB_000e5a9c;
      case 9:
        bVar14 = *(byte *)(param_2 + 3) | 0x40;
LAB_000e5a9c:
        *(byte *)(param_2 + 3) = bVar14;
        goto switchD_000e5a48_caseD_2;
      case 10:
        iVar6 = param_2[1];
        uVar17 = *(uint *)(iVar6 + 0x3c);
        uVar15 = *(uint *)(iVar6 + 0x38) | 0x20000000;
      }
      *(uint *)(iVar6 + 0x38) = uVar15;
      *(uint *)(iVar6 + 0x3c) = uVar17;
switchD_000e5a48_caseD_2:
      uVar4 = nla_next(uVar4,&local_4e0);
    }
  }
  if (local_7b8 != 0) {
    uVar4 = nla_data(local_7b8);
    local_9b0 = nla_len(local_7b8);
    while (iVar6 = nla_ok(uVar4,local_9b0), iVar6 != 0) {
      iVar6 = nla_parse_nested(&local_4e0,7,uVar4,&DAT_00171efc);
      if (((iVar6 == 0) && (local_4dc != 0)) && ((local_4d8 != 0 && (local_4d0 != 0)))) {
        if (local_4cc != 0) {
          iVar6 = param_2[1];
          *(uint *)(iVar6 + 0x38) = *(uint *)(iVar6 + 0x38) | 0x10000000;
          *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar6 + 0x3c);
        }
        uVar5 = nla_data();
        bVar1 = false;
        local_9ac = nla_len(local_4dc);
        bVar2 = false;
        while (iVar6 = nla_ok(uVar5,local_9ac), iVar6 != 0) {
          iVar6 = nla_parse_nested(local_9a4,2,uVar5,&DAT_00171f2c);
          if ((iVar6 != 0) || (local_99c == 0)) goto LAB_000e5b7e;
          uVar10 = nla_data();
          local_9a8 = nla_len(local_99c);
          while (iVar6 = nla_ok(uVar10,local_9a8), iVar6 != 0) {
            iVar6 = nla_type(uVar10);
            if (iVar6 - 8U < 2) {
              bVar2 = true;
            }
            else if (iVar6 == 2) {
              bVar1 = true;
            }
            uVar10 = nla_next(uVar10,&local_9a8);
          }
          if ((bVar2) && (bVar1)) goto LAB_000e5b68;
          uVar5 = nla_next(uVar5,&local_9ac);
        }
        if ((bVar2) && (bVar1)) {
LAB_000e5b68:
          uVar15 = nla_get_u32(local_4d0);
          *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) | 2;
          if ((uint)param_2[2] < uVar15) {
            param_2[2] = uVar15;
          }
        }
      }
LAB_000e5b7e:
      uVar4 = nla_next(uVar4,&local_9b0);
    }
  }
  if (local_8d0 != 0) {
    uVar4 = nla_data(local_8d0);
    local_4e0 = nla_len(local_8d0);
    while (iVar6 = nla_ok(uVar4,local_4e0), iVar6 != 0) {
      uVar15 = nla_get_u32(uVar4);
      if (uVar15 == 0x54) {
        bVar14 = *(byte *)(param_2 + 3) | 4;
LAB_000e5c4a:
        *(byte *)(param_2 + 3) = bVar14;
      }
      else if (uVar15 < 0x55) {
        if (uVar15 == 0x2e) {
          bVar14 = *(byte *)(param_2 + 3) | 0x20;
          goto LAB_000e5c4a;
        }
        if (uVar15 == 0x4b) {
          *(undefined4 *)(param_2[1] + 0x60) = 1;
        }
        else if (uVar15 == 0x25) {
          bVar14 = *(byte *)(param_2 + 3) | 0x10;
          goto LAB_000e5c4a;
        }
      }
      else {
        if (uVar15 == 0x66) {
          bVar14 = *(byte *)((int)param_2 + 0xd) | 4;
        }
        else {
          if (uVar15 != 0x68) {
            if (uVar15 == 0x60) {
              *(byte *)((int)param_2 + 0xe) = *(byte *)((int)param_2 + 0xe) | 1;
            }
            goto LAB_000e5c20;
          }
          bVar14 = *(byte *)((int)param_2 + 0xd) | 8;
        }
        *(byte *)((int)param_2 + 0xd) = bVar14;
      }
LAB_000e5c20:
      uVar4 = nla_next(uVar4,&local_4e0);
    }
  }
  if (local_8b4 != 0) {
    uVar15 = nla_len(local_8b4);
    iVar6 = nla_data(local_8b4);
    for (iVar16 = 0; iVar16 < (int)(uVar15 >> 2); iVar16 = iVar16 + 1) {
      uVar17 = *(uint *)(iVar6 + iVar16 * 4);
      uVar22 = (uVar17 & 0xffff) >> 8;
      FUN_000204c8(2,"nl80211: Supported cipher %02x-%02x-%02x:%d",uVar17 >> 0x18,
                   (uVar17 & 0xffffff) >> 0x10,uVar22,uVar17 & 0xff);
      switch(uVar17) {
      case 0xfac01:
        iVar13 = param_2[1];
        uVar17 = *(uint *)(iVar13 + 0x30) | 1;
        break;
      case 0xfac02:
        iVar13 = param_2[1];
        uVar17 = *(uint *)(iVar13 + 0x30) | 4;
        break;
      default:
        goto switchD_000e5cbe_caseD_fac03;
      case 0xfac04:
        iVar13 = param_2[1];
        uVar17 = *(uint *)(iVar13 + 0x30) | 8;
        break;
      case 0xfac05:
        iVar13 = param_2[1];
        uVar17 = *(uint *)(iVar13 + 0x30) | 2;
        break;
      case 0xfac06:
        iVar13 = param_2[1];
        uVar17 = *(uint *)(iVar13 + 0x30) | 0x100;
        break;
      case 0xfac07:
        iVar13 = param_2[1];
        uVar17 = *(uint *)(iVar13 + 0x30) | 0x1000;
        break;
      case 0xfac08:
        iVar13 = param_2[1];
        uVar17 = *(uint *)(iVar13 + 0x30) | 0x20;
        break;
      case 0xfac09:
        iVar13 = param_2[1];
        uVar17 = *(uint *)(iVar13 + 0x30) | 0x40;
        break;
      case 0xfac0a:
        iVar13 = param_2[1];
        uVar17 = *(uint *)(iVar13 + 0x30) | 0x80;
        break;
      case 0xfac0b:
        iVar13 = param_2[1];
        uVar17 = *(uint *)(iVar13 + 0x30) | 0x200;
        break;
      case 0xfac0c:
        iVar13 = param_2[1];
        uVar17 = *(uint *)(iVar13 + 0x30) | 0x400;
        break;
      case 0xfac0d:
        iVar13 = param_2[1];
        uVar17 = *(uint *)(iVar13 + 0x30) | 0x800;
      }
      *(uint *)(iVar13 + 0x30) = uVar17;
switchD_000e5cbe_caseD_fac03:
    }
  }
  if (local_868 != 0) {
    puVar18 = (undefined4 *)param_2[1];
    *(byte *)((int)param_2 + 0xe) = *(byte *)((int)param_2 + 0xe) | 2;
    uVar4 = FUN_000e52a4();
    puVar12 = (undefined4 *)param_2[1];
    *puVar18 = uVar4;
    FUN_000204c8(2,"nl80211: wiphy supported key_mgmt 0x%x",*puVar12,puVar12,uVar22);
  }
  if (local_528 != 0) {
    iVar6 = nla_data(local_528);
    local_9a8 = nla_len(local_528);
    while (iVar16 = nla_ok(iVar6,local_9a8), iVar16 != 0) {
      if (iVar6 != 0) {
        uVar4 = nla_data(iVar6);
        uVar5 = nla_len(iVar6);
        nla_parse(&local_4e0,2,uVar4,uVar5,0);
        if ((local_4dc != 0) && (local_4d8 != 0)) {
          *(byte *)((int)param_2 + 0xe) = *(byte *)((int)param_2 + 0xe) | 4;
          uVar4 = FUN_000e52a4();
          uVar5 = nla_data(local_4dc);
          local_9a4[0] = nla_len(local_4dc);
          while (iVar16 = nla_ok(uVar5,local_9a4[0]), iVar16 != 0) {
            uVar10 = nla_type(uVar5);
            switch(uVar10) {
            case 1:
              *(undefined4 *)(*param_2 + 0x80) = uVar4;
              break;
            case 2:
              *(undefined4 *)(*param_2 + 0x5c) = uVar4;
              break;
            case 3:
              *(undefined4 *)(*param_2 + 100) = uVar4;
              break;
            case 4:
              *(undefined4 *)(*param_2 + 0x60) = uVar4;
              break;
            case 7:
              *(undefined4 *)(*param_2 + 0x78) = uVar4;
              break;
            case 8:
              *(undefined4 *)(*param_2 + 0x6c) = uVar4;
              break;
            case 9:
              *(undefined4 *)(*param_2 + 0x68) = uVar4;
              break;
            case 10:
              *(undefined4 *)(*param_2 + 0x74) = uVar4;
              break;
            case 0xc:
              *(undefined4 *)(*param_2 + 0x84) = uVar4;
            }
            nla_type(uVar5);
            uVar10 = FUN_000e24f4();
            FUN_000204c8(2,"nl80211: %s supported key_mgmt 0x%x",uVar10,uVar4);
            uVar5 = nla_next(uVar5,local_9a4);
          }
        }
      }
      iVar6 = nla_next(iVar6,&local_9a8);
    }
  }
  if (local_7e8 != 0) {
    FUN_000204c8(2,"nl80211: Using driver-based off-channel TX");
    *(uint *)(iVar19 + 0x38) = *(uint *)(iVar19 + 0x38) | 0x8000;
    *(undefined4 *)(iVar19 + 0x3c) = *(undefined4 *)(iVar19 + 0x3c);
  }
  if (local_78c != 0) {
    FUN_000204c8(2,"nl80211: Using driver-based roaming");
    *(uint *)(iVar19 + 0x38) = *(uint *)(iVar19 + 0x38) | 0x40000;
    *(undefined4 *)(iVar19 + 0x3c) = *(undefined4 *)(iVar19 + 0x3c);
  }
  if (local_7dc != 0) {
    uVar4 = nla_get_u32();
    *(undefined4 *)(iVar19 + 0x68) = uVar4;
  }
  if (local_790 != 0) {
    *(uint *)(iVar19 + 0x38) = *(uint *)(iVar19 + 0x38) | 0x400000;
    *(undefined4 *)(iVar19 + 0x3c) = *(undefined4 *)(iVar19 + 0x3c);
  }
  if (local_76c != 0) {
    FUN_000204c8(2,"nl80211: TDLS supported");
    *(uint *)(iVar19 + 0x38) = *(uint *)(iVar19 + 0x38) | 0x80000;
    *(undefined4 *)(iVar19 + 0x3c) = *(undefined4 *)(iVar19 + 0x3c);
    if (local_768 != 0) {
      FUN_000204c8(2,"nl80211: TDLS external setup");
      *(uint *)(iVar19 + 0x38) = *(uint *)(iVar19 + 0x38) | 0x100000;
      *(undefined4 *)(iVar19 + 0x3c) = *(undefined4 *)(iVar19 + 0x3c);
    }
  }
  if (local_764 != 0) {
    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 2;
  }
  if (local_75c != 0) {
    iVar16 = param_2[1];
    iVar6 = nla_get_u32();
    if (iVar6 << 0x1f < 0) {
      *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 8;
    }
    if (iVar6 << 0x1d < 0) {
      *(uint *)(iVar16 + 0x38) = *(uint *)(iVar16 + 0x38) | 0x800000;
      *(undefined4 *)(iVar16 + 0x3c) = *(undefined4 *)(iVar16 + 0x3c);
    }
    if (iVar6 << 0x1a < 0) {
      *(uint *)(iVar16 + 0x38) = *(uint *)(iVar16 + 0x38) | 0x2000000;
      *(undefined4 *)(iVar16 + 0x3c) = *(undefined4 *)(iVar16 + 0x3c);
    }
    if (iVar6 << 0x15 < 0) {
      *(uint *)(iVar16 + 0x38) = *(uint *)(iVar16 + 0x38) | 0x4000000;
      *(undefined4 *)(iVar16 + 0x3c) = *(undefined4 *)(iVar16 + 0x3c);
    }
    if (iVar6 << 0xd < 0) {
      *(uint *)(iVar16 + 0x38) = *(uint *)(iVar16 + 0x38) | 0x100;
      *(undefined4 *)(iVar16 + 0x3c) = *(undefined4 *)(iVar16 + 0x3c);
    }
    if (iVar6 << 3 < 0) {
      FUN_000204c8(2,"nl80211: TDLS channel switch");
      *(undefined4 *)(iVar16 + 0x38) = *(undefined4 *)(iVar16 + 0x38);
      *(uint *)(iVar16 + 0x3c) = *(uint *)(iVar16 + 0x3c) | 8;
    }
    if (iVar6 << 0x14 < 0) {
      *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) | 1;
    }
    if (iVar6 << 0x19 < 0) {
      *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) | 0x10;
    }
    if (iVar6 << 2 < 0) {
      *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) | 0x40;
    }
    if (iVar6 << 1 < 0) {
      *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) | 0x80;
    }
    if (iVar6 << 5 < 0) {
      *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) | 0x20;
    }
    if (iVar6 << 0xc < 0) {
      *(uint *)(iVar16 + 0x90) = *(uint *)(iVar16 + 0x90) | 1;
    }
    if (iVar6 << 0xb < 0) {
      *(uint *)(iVar16 + 0x90) = *(uint *)(iVar16 + 0x90) | 2;
    }
    if (iVar6 << 10 < 0) {
      *(uint *)(iVar16 + 0x90) = *(uint *)(iVar16 + 0x90) | 4;
    }
    if (iVar6 << 9 < 0) {
      *(uint *)(iVar16 + 0x90) = *(uint *)(iVar16 + 0x90) | 8;
    }
    if (iVar6 << 0x1e < 0) {
      *(undefined4 *)(iVar16 + 0x38) = *(undefined4 *)(iVar16 + 0x38);
      *(uint *)(iVar16 + 0x3c) = *(uint *)(iVar16 + 0x3c) | 0x10;
    }
    if (iVar6 << 0x10 < 0) {
      *(undefined4 *)(iVar16 + 0x38) = *(undefined4 *)(iVar16 + 0x38);
      *(uint *)(iVar16 + 0x3c) = *(uint *)(iVar16 + 0x3c) | 0x100;
    }
  }
  if (local_634 != 0) {
    iVar6 = param_2[1];
    uVar4 = nla_data(local_634);
    uVar5 = nla_len(local_634);
    uVar21 = FUN_000e5288(uVar4,uVar5,0);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x20;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),1);
    if ((int)uVar21 != 0) {
      *(uint *)(iVar6 + 0x90) = *(uint *)(iVar6 + 0x90) | 0x10;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),9);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x400;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),6);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x800;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),7);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x1000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),8);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x2000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x36);
    if ((int)uVar21 != 0) {
      *(uint *)(iVar6 + 0x40) = *(uint *)(iVar6 + 0x40) | 0x20;
      *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar6 + 0x44);
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),5);
    if ((int)uVar21 != 0) {
      *(uint *)(iVar6 + 0x90) = *(uint *)(iVar6 + 0x90) | 0x20;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),3);
    uVar5 = (undefined4)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 != 0) {
      uVar21 = FUN_000e5288(uVar4,uVar5,4);
      uVar5 = (undefined4)((ulonglong)uVar21 >> 0x20);
      if ((int)uVar21 != 0) {
        uVar21 = FUN_000e5288(uVar4,uVar5,5);
        uVar5 = (undefined4)((ulonglong)uVar21 >> 0x20);
        if ((int)uVar21 != 0) {
          *(uint *)(iVar6 + 0x90) = *(uint *)(iVar6 + 0x90) | 0x40;
        }
      }
    }
    uVar21 = FUN_000e5288(uVar4,uVar5,10);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x4000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0xb);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x8000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0xc);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x10000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0xe);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x40000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0xf);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x2000000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x10);
    if ((int)uVar21 != 0) {
      *(uint *)(iVar6 + 0x38) = *(uint *)(iVar6 + 0x38) | 8;
      *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar6 + 0x3c);
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x15);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x400000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x19);
    if ((int)uVar21 != 0) {
      *(uint *)(iVar6 + 0x38) = *(uint *)(iVar6 + 0x38) | 4;
      *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar6 + 0x3c);
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x20);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x1000000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x1a);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x4000000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x2a);
    if ((int)uVar21 != 0) {
      *(uint *)(iVar6 + 0x40) = *(uint *)(iVar6 + 0x40) | 1;
      *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar6 + 0x44);
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x30);
    if ((int)uVar21 != 0) {
      *(uint *)(iVar6 + 0x40) = *(uint *)(iVar6 + 0x40) | 2;
      *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar6 + 0x44);
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x27);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x8000000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x1f);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x20000000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x29);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x40000000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x24);
    if ((int)uVar21 != 0) {
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x80000000;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x2d);
    if ((int)uVar21 != 0) {
      *(byte *)(*param_2 + 0x240) = *(byte *)(*param_2 + 0x240) | 8;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x34);
    if ((int)uVar21 != 0) {
      *(byte *)(*param_2 + 0x240) = *(byte *)(*param_2 + 0x240) | 0x40;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x35);
    if ((int)uVar21 != 0) {
      *(byte *)(*param_2 + 0x240) = *(byte *)(*param_2 + 0x240) | 0x80;
    }
    uVar21 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x2e);
    if ((int)uVar21 != 0) {
      *(uint *)(iVar6 + 0x40) = *(uint *)(iVar6 + 0x40) | 0x40;
      *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar6 + 0x44);
    }
    iVar16 = FUN_000e5288(uVar4,(int)((ulonglong)uVar21 >> 0x20),0x31);
    if (iVar16 != 0) {
      *(uint *)(iVar6 + 0x40) = *(uint *)(iVar6 + 0x40) | 0x80;
      *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar6 + 0x44);
    }
  }
  if (local_758 != 0) {
    uVar22 = nla_get_u32();
    FUN_000204c8(2,"nl80211: Supports Probe Response offload in AP mode");
    *(uint *)(iVar19 + 0x38) = *(uint *)(iVar19 + 0x38) | 0x200000;
    *(undefined4 *)(iVar19 + 0x3c) = *(undefined4 *)(iVar19 + 0x3c);
    uVar15 = uVar22 & 1;
    if ((int)(uVar22 << 0x1e) < 0) {
      uVar15 = uVar15 | 2;
    }
    if ((int)(uVar22 << 0x1d) < 0) {
      uVar15 = uVar15 | 4;
    }
    if ((int)(uVar22 << 0x1c) < 0) {
      uVar15 = uVar15 | 8;
    }
    *(uint *)(iVar19 + 0x70) = uVar15;
  }
  if (((local_6f4 != 0) && (local_6f0 != 0)) && (*(int *)(iVar20 + 0x100) == 0)) {
    sVar7 = nla_len();
    pvVar8 = malloc(sVar7);
    *(void **)(iVar20 + 0x100) = pvVar8;
    if (pvVar8 != (void *)0x0) {
      pvVar9 = (void *)nla_data(local_6f4);
      sVar7 = nla_len(local_6f4);
      memcpy(pvVar8,pvVar9,sVar7);
      uVar4 = nla_len(local_6f4);
      *(undefined4 *)(iVar20 + 0x108) = uVar4;
      FUN_00020888(2,"nl80211: Driver-advertised extended capabilities (default)",
                   *(undefined4 *)(iVar20 + 0x100),uVar4);
    }
    sVar7 = nla_len(local_6f0);
    pvVar8 = malloc(sVar7);
    *(void **)(iVar20 + 0x104) = pvVar8;
    if (pvVar8 == (void *)0x0) {
      free(*(void **)(iVar20 + 0x100));
      *(undefined4 *)(iVar20 + 0x100) = 0;
      *(undefined4 *)(iVar20 + 0x108) = 0;
    }
    else {
      pvVar9 = (void *)nla_data(local_6f0);
      sVar7 = nla_len(local_6f0);
      memcpy(pvVar8,pvVar9,sVar7);
      FUN_00020888(2,"nl80211: Driver-advertised extended capabilities mask (default)",
                   *(undefined4 *)(iVar20 + 0x104),*(undefined4 *)(iVar20 + 0x108));
    }
  }
  local_9a4[0] = 0;
  if ((local_600 != 0) && (*(int *)(iVar20 + 0x1cc) != 0xc)) {
    uVar4 = nla_data(local_600);
    local_9a4[0] = nla_len(local_600);
    while (iVar6 = nla_ok(uVar4,local_9a4[0]), iVar6 != 0) {
      uVar5 = nla_data(uVar4);
      uVar10 = nla_len(uVar4);
      nla_parse(&local_4e0,0x12d,uVar5,uVar10,0);
      if (((local_4cc != 0) && (local_23c != 0)) && (local_238 != 0)) {
        iVar6 = *(int *)(iVar20 + 0x1cc);
        uVar5 = nla_get_u32();
        iVar16 = iVar20 + iVar6 * 0x10;
        *(undefined4 *)(iVar16 + 0x10c) = uVar5;
        uVar5 = FUN_000e24f4();
        FUN_000204c8(2,"nl80211: Driver-advertised extended capabilities for interface type %s",
                     uVar5);
        uVar5 = nla_len(local_23c);
        uVar10 = nla_data(local_23c);
        iVar6 = FUN_00025314(uVar10,uVar5);
        *(int *)(iVar16 + 0x110) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar16 + 0x118) = uVar5;
          FUN_00020888(2,"nl80211: Extended capabilities",iVar6,uVar5);
          uVar5 = nla_len(local_238);
          uVar10 = nla_data(local_238);
          iVar6 = FUN_00025314(uVar10,uVar5);
          *(int *)(iVar16 + 0x114) = iVar6;
          if (iVar6 != 0) {
            FUN_00020888(2,"nl80211: Extended capabilities mask",iVar6,
                         *(undefined4 *)(iVar16 + 0x118));
            iVar6 = *(int *)(iVar20 + 0x1cc) + 1;
            *(int *)(iVar20 + 0x1cc) = iVar6;
            if (iVar6 != 0xc) goto LAB_000e5a0e;
            break;
          }
        }
        iVar6 = iVar20;
        do {
          free(*(void **)(iVar6 + 0x110));
          *(undefined4 *)(iVar6 + 0x110) = 0;
          free(*(void **)(iVar6 + 0x114));
          *(undefined4 *)(iVar6 + 0x114) = 0;
          *(undefined4 *)(iVar6 + 0x118) = 0;
          iVar6 = iVar6 + 0x10;
        } while (iVar6 != iVar20 + 0xc0);
        *(undefined4 *)(iVar20 + 0x1cc) = 0;
        break;
      }
LAB_000e5a0e:
      uVar4 = nla_next(uVar4,local_9a4);
    }
  }
  if (local_684 != 0) {
    uVar4 = nla_data();
    local_4e0 = nla_len(local_684);
    while (iVar6 = nla_ok(uVar4,local_4e0), iVar6 != 0) {
      iVar6 = nla_len(uVar4);
      if (iVar6 == 8) {
        piVar11 = (int *)nla_data(uVar4);
        iVar6 = *piVar11;
        if ((iVar6 == 0x1374) && (piVar11[1] == 1)) {
          *(byte *)(iVar20 + 0x23e) = *(byte *)(iVar20 + 0x23e) | 1;
        }
        FUN_000204c8(2,"nl80211: Supported vendor command: vendor_id=0x%x subcmd=%u",iVar6,
                     piVar11[1]);
      }
      else {
        FUN_000204c8(2,"nl80211: Unexpected vendor data info");
      }
      uVar4 = nla_next(uVar4,&local_4e0);
    }
  }
  if (local_680 != 0) {
    uVar4 = nla_data();
    local_4e0 = nla_len(local_680);
    while (iVar20 = nla_ok(uVar4,local_4e0), iVar20 != 0) {
      iVar20 = nla_len(uVar4);
      if (iVar20 == 8) {
        puVar12 = (undefined4 *)nla_data(uVar4);
        FUN_000204c8(2,"nl80211: Supported vendor event: vendor_id=0x%x subcmd=%u",*puVar12,
                     puVar12[1]);
      }
      else {
        FUN_000204c8(2,"nl80211: Unexpected vendor data info");
      }
      uVar4 = nla_next(uVar4,&local_4e0);
    }
  }
  if ((local_7c0 != 0) && (iVar20 = nla_parse_nested(&local_4e0,0x13,local_7c0,0), iVar20 == 0)) {
    if (local_4dc != 0) {
      *(undefined1 *)(iVar19 + 0x88) = 1;
    }
    if (local_4d8 != 0) {
      *(undefined1 *)(iVar19 + 0x89) = 1;
    }
    if (local_4d4 != 0) {
      *(undefined1 *)(iVar19 + 0x8a) = 1;
    }
    if (local_4c8 != 0) {
      *(undefined1 *)(iVar19 + 0x8b) = 1;
    }
    if (local_4c4 != 0) {
      *(undefined1 *)(iVar19 + 0x8c) = 1;
    }
    if (local_4c0 != 0) {
      *(undefined1 *)(iVar19 + 0x8d) = 1;
    }
    if (local_4bc != 0) {
      *(undefined1 *)(iVar19 + 0x8e) = 1;
    }
  }
  if (local_670 != 0) {
    uVar4 = nla_get_u32();
    *(undefined4 *)(iVar19 + 0x6c) = uVar4;
  }
  if (local_660 != 0) {
    uVar3 = nla_get_u8();
    *(undefined2 *)(iVar19 + 0xa0) = uVar3;
  }
  if (local_638 != 0) {
    *(undefined4 *)(iVar19 + 0x38) = *(undefined4 *)(iVar19 + 0x38);
    *(uint *)(iVar19 + 0x3c) = *(uint *)(iVar19 + 0x3c) | 0x800000;
  }
  return 1;
}
