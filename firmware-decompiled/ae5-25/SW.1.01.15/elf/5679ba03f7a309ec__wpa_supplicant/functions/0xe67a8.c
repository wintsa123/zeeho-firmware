// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000e523c、FUN_000dd230、nla_put_flag、nlmsg_free、FUN_000dc892，使用字符串 "nl80211: Driver does not support authenticati…"，并访问全局量 LAB_000e694e，根据条件分支处理。
// 名称：FUN_000e67a8
// 地址：0xe67a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e67a8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  uint *puVar8;
  uint *puVar7;
  uint uVar9;
  undefined4 *puVar11;
  undefined4 *puVar10;
  int *piVar13;
  int *piVar12;
  uint uVar14;
  int local_28;
  int iStack_24;
  undefined8 local_20;

  iStack_24 = param_1 + 0x58;
  local_20 = 0;
  local_28 = param_1;
  uVar1 = FUN_000e523c();
  if ((uVar1 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0x300;
  }
  iVar2 = FUN_000dd230(*(undefined4 *)(param_1 + 0x31c),uVar5,1);
  if ((iVar2 == 0) || (iVar3 = nla_put_flag(iVar2,0xae), iVar3 != 0)) {
    nlmsg_free(iVar2);
  }
  else {
    iVar2 = FUN_000dc892(param_1,iVar2,0xe53a1,&local_28,0,0);
    if (iVar2 == 0) {
      if ((int)((uint)local_20._4_1_ << 0x1b) < 0) {
        *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x20;
        *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x94);
      }
      else if (-1 < (int)((uint)local_20._4_1_ << 0x1a)) {
        FUN_000204c8(3,
                     "nl80211: Driver does not support authentication/association or connect commands"
                    );
        local_20 = local_20 | 0x100000000;
      }
      if ((local_20._4_1_ & 0xc0) == 0xc0) {
        *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x800;
        *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x94);
      }
      if ((int)((uint)local_20._5_1_ << 0x1e) < 0) {
        FUN_000204c8(2,"nl80211: Use separate P2P group interface (driver advertised support)");
        *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x2200;
        *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x94);
      }
      if (1 < (uint)local_20) {
        FUN_000204c8(2,"nl80211: Enable multi-channel concurrent (driver advertised support)");
        *(uint *)(param_1 + 0xd0) = (uint)local_20;
      }
      if ((*(uint *)(param_1 + 0x90) & 0x20000000) != 0) {
        FUN_000204c8(2,"nl80211: use P2P_DEVICE support");
      }
      if (*(int *)(param_1 + 0xc0) == 0) {
        *(undefined4 *)(param_1 + 0xc0) = 5000;
      }
      uVar1 = (uint)local_20._5_1_;
      *(byte *)(param_1 + 0xa0) =
           (byte)((uVar1 & 0x3f) >> 5) | (byte)(((uVar1 & 0x7f) >> 6) << 1) |
           (local_20._5_1_ >> 7) << 2 | *(byte *)(param_1 + 0xa0) & 0xf8;
      if ((int)(uVar1 << 0x1d) < 0) {
        *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x80000000;
        *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x94);
        if (*(short *)(param_1 + 0xf8) == 0) {
          *(undefined2 *)(param_1 + 0xf8) = 1;
        }
      }
      if (*(int *)(param_1 + 0xac) == 0) {
        *(undefined4 *)(param_1 + 0xb4) = 0;
        *(undefined4 *)(param_1 + 0xac) = 1;
        *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
      }
      uVar14 = (uint)local_20._4_1_;
      if ((local_20 & 0x1000000000000) != 0) {
        *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x90);
        *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 0x10000000;
      }
      if ((local_20 & 0x100000000) == 0) {
        *(undefined4 *)(param_1 + 0x1d0) = 1;
        uVar4 = *(uint *)(param_1 + 0x88);
        uVar9 = (local_20._6_1_ & 7) >> 2 | local_20._6_1_ >> 1 & 1;
        *(uint *)(param_1 + 0x1d4) = uVar9;
        if (uVar9 == 0) {
          if ((uVar4 & 0xc0) == 0) {
            uVar5 = 0xd0f;
          }
          else {
            uVar5 = 0xf0f;
          }
          *(undefined4 *)(param_1 + 0x58) = uVar5;
          if ((*(uint *)(param_1 + 0x90) & 0x20) == 0) {
            if ((*(uint *)(param_1 + 0x94) & 0x40000) == 0) goto LAB_000e694e;
            uVar9 = *(uint *)(param_1 + 0x58) | 0x3000;
          }
          else {
            uVar9 = *(uint *)(param_1 + 0x58) | 0x1f000;
          }
          *(uint *)(param_1 + 0x58) = uVar9;
        }
LAB_000e694e:
        if ((local_20 & 0x4000000000000) == 0) {
          uVar5 = *(undefined4 *)(param_1 + 0x58);
          puVar10 = (undefined4 *)(param_1 + 0x5c);
          do {
            puVar11 = puVar10 + 1;
            *puVar10 = uVar5;
            puVar10 = puVar11;
          } while ((undefined4 *)(param_1 + 0x88) != puVar11);
        }
        else {
          uVar9 = local_20._6_1_ & 6;
          if (uVar9 == 4) {
            uVar9 = 0;
            *(undefined4 *)(param_1 + 0x58) = 0;
            puVar7 = (uint *)(param_1 + 0x5c);
            do {
              puVar8 = puVar7 + 1;
              uVar9 = uVar9 | *puVar7;
              puVar7 = puVar8;
            } while (puVar8 != (uint *)(param_1 + 0x88));
            *(uint *)(param_1 + 0x58) = uVar9;
          }
          else if (uVar9 == 6) {
            piVar12 = (int *)(param_1 + 0x5c);
            do {
              piVar13 = piVar12 + 1;
              if (*piVar12 == 0) {
                *piVar12 = *(int *)(param_1 + 0x58);
              }
              piVar12 = piVar13;
            } while ((int *)(param_1 + 0x88) != piVar13);
          }
        }
        uVar9 = *(uint *)(param_1 + 0x90);
        uVar5 = *(undefined4 *)(param_1 + 0x94);
        *(undefined4 *)(param_1 + 0x8c) = 7;
        *(uint *)(param_1 + 0x90) = uVar9 | 0x15080;
        *(undefined4 *)(param_1 + 0x94) = uVar5;
        if ((local_20 & 0x200000000) == 0) {
          *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 0x100;
          *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
          *(uint *)(param_1 + 0x90) = uVar9 | 0x1035080;
          *(undefined4 *)(param_1 + 0x94) = uVar5;
        }
        *(uint *)(param_1 + 0x23c) =
             ((uVar14 & 3) >> 1) << 3 | ((uVar14 & 7) >> 2) << 4 | ((uVar14 & 0xf) >> 3) << 5 |
             (uVar1 & 1) << 0x18 | *(uint *)(param_1 + 0x23c) & 0xfeffffc7;
        if ((int)(uVar1 << 0x1c) < 0) {
          *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x40000000;
          *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x94);
        }
        *(byte *)(param_1 + 0x23e) =
             *(byte *)(param_1 + 0x23e) & 0xf7 | (byte)(((uVar1 & 0x1f) >> 4) << 3);
        if ((local_20 & 0x200000000) == 0) {
          bVar6 = 0;
          if ((uVar14 & 0xc) != 0xc) {
            bVar6 = 1;
          }
        }
        else {
          bVar6 = 0;
        }
        *(byte *)(param_1 + 0x23d) = *(byte *)(param_1 + 0x23d) & 0xfe | bVar6;
        if (bVar6 == 0 && (local_20 & 0x800000000) == 0) {
          *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffeffff;
          *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x94);
        }
        FUN_000204c8(2,
                     "nl80211: key_mgmt=0x%x enc=0x%x auth=0x%x flags=0x%llx rrm_flags=0x%x probe_resp_offloads=0x%x max_stations=%u max_remain_on_chan=%u max_scan_ssids=%d"
                     ,*(undefined4 *)(param_1 + 0x58),uVar4,7,iVar3,*(undefined4 *)(param_1 + 0x90),
                     *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0xe8),
                     *(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xc4),
                     *(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xa4));
        return 0;
      }
    }
  }
  return 0xffffffff;
}
