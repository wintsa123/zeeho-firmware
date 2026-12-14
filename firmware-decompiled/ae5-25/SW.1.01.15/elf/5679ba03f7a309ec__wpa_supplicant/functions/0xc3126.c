// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000204c8、element、ignored、IE，使用字符串 "Ignored duplicated SSID element"，并访问全局量 LAB_000c3328，按多分支选择处理路径。
// 名称：FUN_000c3126
// 地址：0xc3126
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c3126(byte *param_1,int param_2,int *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  byte *pbVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;

  memset(param_3,0,0x1a0);
  if (param_1 == (byte *)0x0) {
    uVar5 = 0;
  }
  else {
    iVar14 = 0;
    pbVar13 = param_1;
    while( true ) {
      iVar9 = (int)(param_1 + param_2) - (int)pbVar13;
      if (iVar9 < 2) break;
      bVar2 = pbVar13[1];
      uVar11 = (uint)bVar2;
      if (iVar9 <= (int)(uVar11 + 1)) break;
      pbVar12 = pbVar13 + 2;
      bVar3 = *pbVar13;
      if (bVar3 < 0x76) {
        if (100 < bVar3) {
          switch(bVar3) {
          case 0x65:
            if (uVar11 < 0x12) goto LAB_000c3328;
            param_3[0x1c] = (int)pbVar12;
            break;
          default:
            goto switchD_000c31ea_caseD_2;
          case 0x6b:
            param_3[0x1d] = (int)pbVar12;
            *(byte *)(param_3 + 0x4a) = bVar2;
            break;
          case 0x6e:
            if (uVar11 < 0x10) goto LAB_000c3328;
            param_3[0x1e] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x129) = bVar2;
            break;
          case 0x71:
            param_3[0x12] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x121) = bVar2;
            break;
          case 0x72:
            param_3[0x13] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x122) = bVar2;
            break;
          case 0x75:
            param_3[0x14] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x123) = bVar2;
          }
          goto LAB_000c330c;
        }
        if (bVar3 < 0x33) {
          if (bVar3 < 0x21) {
            switch(bVar3) {
            case 0:
              if (uVar11 < 0x21) {
                if (*param_3 != 0) {
                  pcVar6 = "Ignored duplicated SSID element";
                  goto LAB_000c331a;
                }
                *param_3 = (int)pbVar12;
                *(byte *)(param_3 + 0x45) = bVar2;
                goto LAB_000c3328;
              }
              FUN_000204c8(2,"Ignored too long SSID element (elen=%u)",uVar11);
              break;
            case 1:
              param_3[1] = (int)pbVar12;
              *(byte *)((int)param_3 + 0x115) = bVar2;
              break;
            default:
              goto switchD_000c31ea_caseD_2;
            case 3:
              if (uVar11 == 0) goto LAB_000c3880;
              param_3[2] = (int)pbVar12;
              break;
            case 4:
            case 5:
              goto switchD_000c31ea_caseD_4;
            case 0x10:
              param_3[3] = (int)pbVar12;
              *(byte *)((int)param_3 + 0x116) = bVar2;
            }
          }
          else {
            switch(bVar3) {
            case 0x21:
              if (uVar11 < 2) goto LAB_000c3328;
              param_3[0x39] = (int)pbVar12;
              *(byte *)((int)param_3 + 0x13f) = bVar2;
              break;
            default:
              goto switchD_000c31ea_caseD_2;
            case 0x24:
              param_3[0xc] = (int)pbVar12;
              *(byte *)((int)param_3 + 0x11e) = bVar2;
              break;
            case 0x2a:
              if (uVar11 == 0) goto LAB_000c3880;
              param_3[4] = (int)pbVar12;
              break;
            case 0x2d:
              if (uVar11 < 0x1a) goto LAB_000c3328;
              param_3[0x10] = (int)pbVar12;
              break;
            case 0x30:
              param_3[7] = (int)pbVar12;
              *(byte *)((int)param_3 + 0x119) = bVar2;
              break;
            case 0x32:
              param_3[5] = (int)pbVar12;
              *(byte *)((int)param_3 + 0x117) = bVar2;
            }
          }
        }
        else {
          if (0x46 < bVar3) {
            if (bVar3 == 0x54) {
              param_3[0x22] = (int)pbVar12;
              *(byte *)(param_3 + 0x4b) = bVar2;
            }
            else {
              if (bVar3 != 0x5a) goto switchD_000c31ea_caseD_2;
              if (uVar11 < 3) goto LAB_000c3328;
              param_3[0x21] = (int)pbVar12;
            }
            goto LAB_000c330c;
          }
          if (bVar3 < 0x36) goto switchD_000c31ea_caseD_2;
          switch(bVar3) {
          case 0x36:
            if (uVar11 < 3) goto LAB_000c3328;
            param_3[0xd] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x11f) = bVar2;
            break;
          case 0x37:
            if (uVar11 < 0x52) goto LAB_000c3328;
            param_3[0xe] = (int)pbVar12;
            *(byte *)(param_3 + 0x48) = bVar2;
            break;
          case 0x38:
            if (uVar11 == 5) {
              param_3[0xf] = (int)pbVar12;
              goto LAB_000c3328;
            }
            break;
          default:
            goto switchD_000c31ea_caseD_2;
          case 0x3b:
            param_3[0x28] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x132) = bVar2;
            break;
          case 0x3d:
            if (uVar11 < 0x16) goto LAB_000c3328;
            param_3[0x11] = (int)pbVar12;
            break;
          case 0x46:
            param_3[0x29] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x133) = bVar2;
          }
        }
        goto LAB_000c330c;
      }
      if (bVar3 == 0xdd) {
        if (uVar11 < 4) {
          if (param_4 != 0) {
            pcVar6 = "short vendor specific information element ignored (len=%lu)";
LAB_000c336a:
            FUN_000204c8(1,pcVar6,uVar11);
          }
          goto LAB_000c3370;
        }
        uVar10 = (uint)pbVar13[3] << 8 | (uint)pbVar13[2] << 0x10 | (uint)pbVar13[4];
        if (uVar10 == 0x904c) {
          bVar8 = pbVar13[5];
          if (bVar8 == 4) {
            if ((uVar11 == 4) || ((pbVar13[6] & 0xf7) != 0)) goto LAB_000c3370;
            param_3[0x19] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x125) = bVar2;
          }
          else if (bVar8 == 0x33) {
            param_3[0x18] = (int)pbVar12;
            *(byte *)(param_3 + 0x49) = bVar2;
          }
          else {
            pcVar6 = "Unknown Broadcom information element ignored (type=%d len=%lu)";
LAB_000c344e:
            uVar5 = 0;
LAB_000c34c6:
            FUN_000204c8(uVar5,pcVar6,bVar8,uVar11);
LAB_000c3370:
            iVar14 = iVar14 + 1;
          }
        }
        else if (uVar10 < 0x904d) {
          if (uVar10 == 0x1374) {
            bVar8 = pbVar13[5];
            if (bVar8 != 0) {
              pcVar6 = "Unknown QCA information element ignored (type=%d len=%lu)";
              goto LAB_000c344e;
            }
            param_3[0x27] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x131) = bVar2;
          }
          else {
            if (uVar10 != 0x50f2) goto LAB_000c33aa;
            bVar8 = pbVar13[5];
            if (bVar8 == 2) {
              if (uVar11 == 4) {
                pcVar6 = "short WMM information element ignored (len=%lu)";
                goto LAB_000c336a;
              }
              bVar8 = pbVar13[6];
              if (bVar8 < 2) {
                param_3[9] = (int)pbVar12;
                *(byte *)((int)param_3 + 0x11b) = bVar2;
              }
              else {
                if (bVar8 != 2) {
                  pcVar6 = "unknown WMM information element ignored (subtype=%d len=%lu)";
                  goto LAB_000c344e;
                }
                param_3[10] = (int)pbVar12;
                *(byte *)(param_3 + 0x47) = bVar2;
              }
            }
            else if (bVar8 == 4) {
              param_3[0xb] = (int)pbVar12;
              *(byte *)((int)param_3 + 0x11d) = bVar2;
            }
            else {
              if (bVar8 != 1) {
                pcVar6 = "Unknown Microsoft information element ignored (type=%d len=%lu)";
                goto LAB_000c344e;
              }
              param_3[6] = (int)pbVar12;
              *(byte *)(param_3 + 0x46) = bVar2;
            }
          }
        }
        else {
          if (uVar10 != 0x506f9a) {
LAB_000c33aa:
            FUN_000204c8(0,
                         "unknown vendor specific information element ignored (vendor OUI %02x:%02x:%02x len=%lu)"
                         ,(uint)pbVar13[2],(uint)pbVar13[3],(uint)pbVar13[4],uVar11);
            goto LAB_000c3370;
          }
          bVar8 = pbVar13[5];
          switch(bVar8) {
          case 9:
            param_3[0x1a] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x126) = bVar2;
            break;
          case 10:
            param_3[0x1b] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x127) = bVar2;
            break;
          default:
            pcVar6 = "Unknown WFA information element ignored (type=%d len=%lu)";
            uVar5 = 1;
            goto LAB_000c34c6;
          case 0x10:
            param_3[0x1f] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x12a) = bVar2;
            break;
          case 0x12:
            param_3[0x23] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x12d) = bVar2;
            break;
          case 0x16:
            param_3[0x24] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x12e) = bVar2;
            break;
          case 0x1b:
            param_3[0x3d] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x143) = bVar2;
            break;
          case 0x1c:
          case 0x1e:
            goto switchD_000c31ea_caseD_4;
          case 0x1d:
            param_3[0x3a] = (int)pbVar12;
            *(byte *)(param_3 + 0x50) = bVar2;
            break;
          case 0x1f:
            param_3[0x42] = (int)(pbVar13 + 6);
            *(byte *)((int)param_3 + 0x147) = bVar2 - 4;
          }
        }
        goto LAB_000c330c;
      }
      if (bVar3 < 0xde) {
        if (bVar3 != 0xbf) {
          if (0xbf < bVar3) {
            if (bVar3 == 199) {
              if (uVar11 != 1) goto LAB_000c330c;
              param_3[0x17] = (int)pbVar12;
            }
            else if (bVar3 == 0xd9) {
              if (0xe < uVar11) {
                param_3[0x43] = (int)pbVar12;
                goto LAB_000c330c;
              }
            }
            else {
              if (bVar3 != 0xc0) goto switchD_000c31ea_caseD_2;
              if (4 < uVar11) {
                param_3[0x16] = (int)pbVar12;
                goto LAB_000c330c;
              }
            }
            goto LAB_000c3328;
          }
          if (bVar3 != 0x8c) {
            if (bVar3 < 0x8d) {
              if (bVar3 == 0x7f) {
                param_3[0x20] = (int)pbVar12;
                *(byte *)((int)param_3 + 299) = bVar2;
              }
              else {
                if (bVar3 != 0x8b) goto switchD_000c31ea_caseD_2;
                param_3[0x25] = (int)pbVar12;
                *(byte *)((int)param_3 + 0x12f) = bVar2;
              }
            }
            else {
              if (bVar3 != 0x9e) goto switchD_000c31ea_caseD_2;
              bVar8 = *(byte *)(param_3 + 0x5d);
              uVar10 = (uint)bVar8;
              if (uVar10 < 5) {
                param_3[uVar10 * 2 + 0x53] = (int)pbVar12;
                *(byte *)(param_3 + uVar10 * 2 + 0x54) = bVar2;
                *(byte *)(param_3 + 0x5d) = bVar8 + 1;
              }
              else {
                FUN_000204c8(1,"IEEE 802.11 element parse ignored MB IE (id=%d elen=%d)",0x9e,uVar11
                            );
              }
            }
            goto LAB_000c330c;
          }
          param_3[0x26] = (int)pbVar12;
          *(byte *)(param_3 + 0x4c) = bVar2;
          goto LAB_000c35e0;
        }
        if (0xb < uVar11) {
          param_3[0x15] = (int)pbVar12;
          goto LAB_000c330c;
        }
      }
      else {
        if (bVar3 < 0xed) {
switchD_000c31ea_caseD_2:
          iVar14 = iVar14 + 1;
          if (param_4 != 0) {
            FUN_000204c8(1,"IEEE 802.11 element parse ignored unknown element (id=%d elen=%d)",bVar3
                         ,uVar11);
          }
          if (bVar3 == 0xf2) goto LAB_000c3328;
switchD_000c31ea_caseD_4:
          if (uVar11 == 0xff) goto LAB_000c377e;
          goto LAB_000c3880;
        }
        switch(bVar3) {
        case 0xed:
          param_3[0x2a] = (int)pbVar12;
          *(byte *)(param_3 + 0x4d) = bVar2;
          goto LAB_000c330c;
        default:
          goto switchD_000c31ea_caseD_2;
        case 0xef:
          if (uVar11 == 0) goto LAB_000c3880;
          param_3[0x2b] = (int)pbVar12;
          goto LAB_000c330c;
        case 0xf0:
          if (1 < uVar11) {
            param_3[0x2c] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x135) = bVar2;
            goto LAB_000c330c;
          }
          break;
        case 0xf1:
          if (1 < uVar11) {
            param_3[0x2d] = (int)pbVar12;
            *(byte *)((int)param_3 + 0x136) = bVar2;
            goto LAB_000c330c;
          }
          break;
        case 0xf2:
          bVar3 = *(byte *)(param_3 + 0x67);
          uVar11 = (uint)bVar3;
          if (uVar11 < 3) {
            cVar1 = *(char *)((int)param_3 + 0x19d);
            if (cVar1 != '\0') {
              param_3[uVar11 * 3 + 0x5f] = (int)pbVar12;
              *(byte *)(param_3 + uVar11 * 3 + 0x60) = bVar2;
              *(char *)(param_3 + uVar11 * 3 + 0x5e) = cVar1;
              *(undefined1 *)((int)param_3 + uVar11 * 0xc + 0x179) =
                   *(undefined1 *)((int)param_3 + 0x19e);
              *(byte *)(param_3 + 0x67) = bVar3 + 1;
              break;
            }
            pcVar6 = "Fragment without a valid last element - skip";
          }
          else {
            pcVar6 = "Too many element fragments - skip";
          }
LAB_000c331a:
          FUN_000204c8(1,pcVar6);
          break;
        case 0xf4:
          param_3[8] = (int)pbVar12;
          *(byte *)((int)param_3 + 0x11a) = bVar2;
LAB_000c330c:
          if (uVar11 == 0xff) {
LAB_000c377e:
            *(byte *)((int)param_3 + 0x19d) = bVar3;
LAB_000c3880:
            if (bVar3 == 0xff) {
LAB_000c3754:
              if (*(char *)((int)param_3 + 0x19e) == '\0') {
LAB_000c375e:
                *(undefined1 *)((int)param_3 + 0x19d) = 0;
              }
            }
          }
          break;
        case 0xff:
          if (uVar11 == 0) {
            if (param_4 != 0) {
              FUN_000204c8(1,"short information element (Ext)");
            }
LAB_000c36a8:
            iVar14 = iVar14 + 1;
            if (uVar11 != 0xff) goto LAB_000c3754;
            goto LAB_000c377e;
          }
          bVar2 = pbVar13[2];
          pbVar7 = pbVar13 + 3;
          uVar10 = uVar11 - 1;
          *(undefined1 *)((int)param_3 + 0x19e) = 0;
          uVar4 = (undefined1)uVar10;
          if (0x24 < bVar2) {
            if (bVar2 == 0x3b) {
              if (uVar10 < 2) goto LAB_000c388c;
              param_3[0x41] = (int)pbVar7;
            }
            else if (bVar2 < 0x3c) {
              if (bVar2 == 0x36) {
                param_3[0x3c] = (int)pbVar7;
                *(undefined1 *)((int)param_3 + 0x142) = uVar4;
              }
              else {
                if (bVar2 != 0x3a) goto switchD_000c36f8_caseD_9;
                param_3[0x40] = (int)pbVar7;
                *(undefined1 *)((int)param_3 + 0x146) = uVar4;
              }
            }
            else {
              if (bVar2 != 100) {
switchD_000c36f8_caseD_9:
                if (param_4 != 0) {
                  FUN_000204c8(1,
                               "IEEE 802.11 element parsing ignored unknown element extension (ext_id=%u elen=%u)"
                              );
                }
                goto LAB_000c36a8;
              }
              param_3[0x44] = (int)pbVar7;
              *(undefined1 *)(param_3 + 0x52) = uVar4;
            }
            goto LAB_000c3774;
          }
          switch(bVar2) {
          case 1:
            if (uVar10 != 1) break;
            param_3[0x2e] = (int)pbVar7;
            goto LAB_000c3754;
          case 2:
            if (2 < uVar10) {
              param_3[0x2f] = (int)pbVar7;
              *(undefined1 *)((int)param_3 + 0x137) = uVar4;
              break;
            }
            goto LAB_000c388c;
          case 3:
            param_3[0x30] = (int)pbVar7;
            *(undefined1 *)(param_3 + 0x4e) = uVar4;
            break;
          case 4:
            if (uVar10 == 8) {
              param_3[0x31] = (int)pbVar7;
              goto LAB_000c3754;
            }
            break;
          case 5:
            if (uVar10 < 0xc) goto LAB_000c388c;
            param_3[0x32] = (int)pbVar7;
            *(undefined1 *)((int)param_3 + 0x139) = uVar4;
            break;
          case 6:
            if (uVar10 != 0) {
              param_3[0x33] = (int)pbVar7;
              *(undefined1 *)((int)param_3 + 0x13a) = uVar4;
              break;
            }
            goto LAB_000c3880;
          case 7:
            if (uVar10 < 8) goto LAB_000c388c;
            param_3[0x34] = (int)pbVar7;
            *(undefined1 *)((int)param_3 + 0x13b) = uVar4;
            break;
          case 8:
            param_3[0x35] = (int)pbVar7;
            *(undefined1 *)(param_3 + 0x4f) = uVar4;
            break;
          default:
            goto switchD_000c36f8_caseD_9;
          case 0xc:
            if (uVar10 == 0) goto LAB_000c3880;
            param_3[0x36] = (int)pbVar7;
            *(undefined1 *)((int)param_3 + 0x13d) = uVar4;
            break;
          case 0xd:
            if (uVar10 == 0x10) {
              param_3[0x37] = (int)pbVar7;
              goto LAB_000c3754;
            }
            break;
          case 0x20:
            if (uVar10 < 2) goto LAB_000c388c;
            param_3[0x38] = (int)pbVar7;
            *(undefined1 *)((int)param_3 + 0x13e) = uVar4;
            break;
          case 0x21:
            param_3[0x3b] = (int)pbVar7;
            *(undefined1 *)((int)param_3 + 0x141) = uVar4;
            break;
          case 0x23:
            param_3[0x3e] = (int)pbVar7;
            *(undefined1 *)(param_3 + 0x51) = uVar4;
            break;
          case 0x24:
            param_3[0x3f] = (int)pbVar7;
            *(undefined1 *)((int)param_3 + 0x145) = uVar4;
          }
LAB_000c3774:
          if (uVar10 == 0xfe) {
            *(byte *)((int)param_3 + 0x19e) = bVar2;
            goto LAB_000c377e;
          }
LAB_000c388c:
          if (uVar11 == 0xff) goto LAB_000c377e;
          goto LAB_000c375e;
        }
      }
LAB_000c3328:
      pbVar13 = pbVar12 + pbVar13[1];
    }
    if (param_1 + param_2 == pbVar13) {
LAB_000c35e0:
      uVar5 = 0;
      if (iVar14 != 0) {
        uVar5 = 1;
      }
    }
    else {
      if (param_4 != 0) {
        FUN_000204c8(2,"IEEE 802.11 element parse failed @%d");
        FUN_00020888(1,&LAB_001568ca_1,param_1,param_2);
      }
      uVar5 = 0xffffffff;
    }
  }
  return uVar5;
}
