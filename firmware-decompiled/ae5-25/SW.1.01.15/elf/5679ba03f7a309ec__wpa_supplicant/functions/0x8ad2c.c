// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cwMin、cwMax、FUN_000204c8、FUN_000c47ec、configuration，使用字符串 "Invalid TX queue cwMin/cwMax values. cwMin(%d…"，并访问全局量 LAB_0008ad84，根据条件分支处理。
// 名称：FUN_0008ad2c
// 地址：0x8ad2c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008ad2c(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;

  if (param_2 == 0) {
LAB_0008ad84:
    piVar1 = param_1;
    piVar4 = param_1;
    do {
      iVar6 = piVar4[0x32];
      iVar7 = piVar4[0x33];
      if (piVar1[0x24] < piVar1[0x23]) {
        pcVar3 = "Invalid TX queue cwMin/cwMax values. cwMin(%d) greater than cwMax(%d)";
        iVar6 = piVar1[0x23];
        iVar7 = piVar1[0x24];
LAB_0008ad9e:
        FUN_000204c8(5,pcVar3,iVar6,iVar7);
        goto LAB_0008ada4;
      }
      if (iVar7 < iVar6) {
        pcVar3 = "Invalid WMM AC cwMin/cwMax values. cwMin(%d) greater than cwMax(%d)";
        goto LAB_0008ad9e;
      }
      piVar1 = piVar1 + 4;
      piVar4 = piVar4 + 5;
    } while (param_1 + 0x10 != piVar1);
    for (uVar10 = 0; uVar10 < (uint)param_1[2]; uVar10 = uVar10 + 1) {
      if (param_2 != 0) {
        iVar7 = *(int *)(*param_1 + uVar10 * 4);
        iVar6 = FUN_000c47ec((char)param_1[6]);
        if (iVar6 != 0) {
          if (*(int *)(iVar7 + 0x178) != 2) {
            pcVar3 = "Pre-RSNA security methods are not allowed in 6 GHz";
            goto LAB_0008ad4a;
          }
          if (*(int *)(iVar7 + 0x184) != 2) {
            pcVar3 = "Management frame protection is required in 6 GHz";
            goto LAB_0008ad4a;
          }
          if ((*(uint *)(iVar7 + 0x180) & 0x142) != 0) {
            pcVar3 = "Invalid AKM suite for 6 GHz";
            goto LAB_0008ad4a;
          }
          if ((*(uint *)(iVar7 + 0x1cc) & 0xe) != 0) {
            pcVar3 = "Invalid pairwise cipher suite for 6 GHz";
            goto LAB_0008ad4a;
          }
          if ((*(uint *)(iVar7 + 0x1a4) & 0xe) != 0) {
            pcVar3 = "Invalid group cipher suite for 6 GHz";
            goto LAB_0008ad4a;
          }
        }
        if (((*(int *)(iVar7 + 100) != 0) && (*(int *)(iVar7 + 0x6c) == 0)) &&
           (**(int **)(iVar7 + 0x9c) == 0)) {
          pcVar3 = "Invalid IEEE 802.1X configuration (no EAP authenticator configured).";
          goto LAB_0008ad4a;
        }
        if (*(int *)(iVar7 + 0x178) != 0) {
          if ((*(int *)(iVar7 + 0x198) != 0) && (*(int *)(iVar7 + 0x154) != 2)) {
            pcVar3 = "WPA-PSK using RADIUS enabled, but no RADIUS checking (macaddr_acl=2) enabled."
            ;
            goto LAB_0008ad4a;
          }
          if ((((*(int *)(iVar7 + 0x180) << 0x1e < 0) && (*(int *)(iVar7 + 0x120) == 0)) &&
              ((*(int *)(iVar7 + 0x124) == 0 && (*(int *)(iVar7 + 0x128) == 0)))) &&
             ((*(int *)(iVar7 + 0x198) != 2 || (*(int *)(iVar7 + 0x154) != 2)))) {
            pcVar3 = "WPA-PSK enabled, but PSK or passphrase is not configured.";
            goto LAB_0008ad4a;
          }
        }
        iVar6 = FUN_0008a370(iVar7 + 0x2a0);
        if (iVar6 == 0) {
          iVar5 = param_1[2];
          for (iVar6 = 0; iVar6 != iVar5; iVar6 = iVar6 + 1) {
            iVar8 = *(int *)(*param_1 + iVar6 * 4);
            if ((iVar7 != iVar8) && (iVar2 = FUN_0008a5c8(iVar8 + 0x2a0,iVar7 + 0x2a0), iVar2 == 0))
            {
              FUN_000204c8(5,
                           "Duplicate BSSID %02x:%02x:%02x:%02x:%02x:%02x on interface \'%s\' and \'%s\'."
                           ,*(undefined1 *)(iVar7 + 0x2a0),*(undefined1 *)(iVar7 + 0x2a1),
                           *(undefined1 *)(iVar7 + 0x2a2),*(undefined1 *)(iVar7 + 0x2a3),
                           *(undefined1 *)(iVar7 + 0x2a4),*(undefined1 *)(iVar7 + 0x2a5),iVar8,iVar7
                          );
              goto LAB_0008ada4;
            }
          }
        }
        if (param_1[0x48] != 0) {
          if (param_1[0x10] == 0) {
            *(undefined1 *)(iVar7 + 0x3f4) = 1;
            FUN_000204c8(5,"HT (IEEE 802.11n) in 11b mode is not allowed, disabling HT capabilities"
                        );
            if (param_1[0x48] == 0) goto LAB_0008ae96;
          }
          if (((*(int *)(iVar7 + 0x178) != 0) && (-1 < *(int *)(iVar7 + 0x19c) << 0x1b)) &&
             ((*(uint *)(iVar7 + 0x1cc) & 0x350) == 0)) {
            *(undefined1 *)(iVar7 + 0x3f4) = 1;
            FUN_000204c8(5,
                         "HT (IEEE 802.11n) with WPA/WPA2 requires CCMP/GCMP to be enabled, disabling HT capabilities"
                        );
          }
        }
LAB_0008ae96:
        if (((param_1[0x4e] != 0) && (*(int *)(iVar7 + 0x178) != 0)) &&
           ((-1 < *(int *)(iVar7 + 0x19c) << 0x1b && ((*(uint *)(iVar7 + 0x1cc) & 0x350) == 0)))) {
          *(undefined1 *)(iVar7 + 0x3f5) = 1;
          FUN_000204c8(5,
                       "VHT (IEEE 802.11ac) with WPA/WPA2 requires CCMP/GCMP to be enabled, disabling VHT capabilities"
                      );
        }
        if (*(int *)(iVar7 + 0x2b0) != 0) {
          if (*(int *)(iVar7 + 0x28c) == 0) {
            if ((*(int *)(iVar7 + 0x178) == 0) ||
               ((*(int *)(iVar7 + 0x178) << 0x1e < 0 && ((*(uint *)(iVar7 + 0x1cc) & 0x350) != 0))))
            goto LAB_0008aede;
            pcVar3 = "WPS: WPA/TKIP configuration without WPA2/CCMP/GCMP forced WPS to be disabled";
          }
          else {
            pcVar3 = "WPS: ignore_broadcast_ssid configuration forced WPS to be disabled";
          }
          FUN_000204c8(3,pcVar3);
          *(undefined4 *)(iVar7 + 0x2b0) = 0;
        }
LAB_0008aede:
        if ((*(int *)(iVar7 + 0x4cc) != 0) &&
           ((-1 < *(int *)(iVar7 + 0x178) << 0x1e || ((*(uint *)(iVar7 + 0x1cc) & 0x350) == 0)))) {
          pcVar3 =
          "HS 2.0: WPA2-Enterprise/CCMP configuration is required for Hotspot 2.0 functionality";
          goto LAB_0008ad4a;
        }
      }
    }
    uVar9 = 0;
  }
  else {
    iVar6 = param_1[0x1e];
    if ((iVar6 == 0) || (((char)param_1[0x1d] != '\0' && (*(char *)((int)param_1 + 0x75) != '\0'))))
    {
      if ((param_1[0x1f] == 0) || (iVar6 != 0)) {
        if ((param_1[0x20] == -1) || (iVar6 != 0)) {
          if ((param_1[0x21] != 0) && (param_1[0x20] == -1)) {
            FUN_000204c8(5,
                         "Cannot set Spectrum Management bit without Country and Power Constraint elements"
                        );
            return 0xffffffff;
          }
          goto LAB_0008ad84;
        }
        pcVar3 = "Cannot add Power Constraint element without Country element";
      }
      else {
        pcVar3 = "Cannot enable IEEE 802.11h without IEEE 802.11d enabled";
      }
    }
    else {
      pcVar3 = "Cannot enable IEEE 802.11d without setting the country_code";
    }
LAB_0008ad4a:
    FUN_000204c8(5,pcVar3);
LAB_0008ada4:
    uVar9 = 0xffffffff;
  }
  return uVar9;
}
