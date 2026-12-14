// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000204c8、FUN_00020888、attribute、Name，使用字符串 "WPS: Invalid message - %lu bytes remaining"，并访问全局量 LAB_00074c26，按多分支选择处理路径。
// 名称：FUN_00074bf4
// 地址：0x74bf4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00074bf4(int param_1,undefined4 *param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  short sVar4;
  ushort uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  short sVar17;

  memset(param_2,0,0x1a4);
  pcVar14 = *(char **)(param_1 + 8);
  pcVar10 = pcVar14 + *(int *)(param_1 + 4);
  sVar17 = 0;
  do {
    while( true ) {
      if (pcVar10 <= pcVar14) {
        return 0;
      }
      if ((int)pcVar10 - (int)pcVar14 < 4) {
        pcVar7 = "WPS: Invalid message - %lu bytes remaining";
        uVar12 = (int)pcVar10 - (int)pcVar14;
        goto LAB_00074c26;
      }
      cVar1 = *pcVar14;
      pcVar7 = pcVar14 + 4;
      bVar2 = pcVar14[3];
      sVar4 = CONCAT11(cVar1,pcVar14[1]);
      uVar5 = CONCAT11(pcVar14[2],bVar2);
      uVar13 = (uint)uVar5;
      FUN_000204c8(0,"WPS: attr type=0x%x len=%u",sVar4,uVar13);
      iVar9 = (int)pcVar10 - (int)pcVar7;
      if ((int)uVar13 <= iVar9) break;
      FUN_000204c8(2,"WPS: Attribute overflow");
      FUN_00020888(1,"WPS: Message data",*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
      if (cVar1 == '\x10') {
        return 0xffffffff;
      }
      if (sVar17 != 0x1027) {
        return 0xffffffff;
      }
      FUN_000204c8(2,"WPS: Workaround - try to skip unexpected octet after Network Key");
      pcVar14 = pcVar14 + 1;
    }
    if (uVar5 == 0 && sVar4 == 0) {
      pcVar14 = pcVar14 + 3;
      for (iVar11 = 0; iVar11 < iVar9; iVar11 = iVar11 + 1) {
        pcVar14 = pcVar14 + 1;
        if (*pcVar14 != '\0') goto switchD_00074cce_caseD_1006;
      }
      if (iVar9 == iVar11) {
        FUN_000204c8(2,"WPS: Workaround - skip unexpected message padding");
        return 0;
      }
switchD_00074cce_caseD_1006:
      FUN_000204c8(2,"WPS: Unsupported attribute type 0x%x len=%u",sVar4,uVar13);
    }
    else {
      uVar12 = uVar13;
      switch(sVar4) {
      case 0x1001:
        if (uVar13 != 2) {
          pcVar7 = "WPS: Invalid AP Channel length %u";
          goto LAB_00074c26;
        }
        param_2[0x29] = pcVar7;
        break;
      case 0x1002:
        if (uVar13 != 2) {
          pcVar7 = "WPS: Invalid Association State length %u";
          goto LAB_00074c26;
        }
        param_2[0xe] = pcVar7;
        break;
      case 0x1003:
        if (uVar13 != 2) {
          pcVar7 = "WPS: Invalid Authentication Type length %u";
          goto LAB_00074c26;
        }
        param_2[0x1d] = pcVar7;
        break;
      case 0x1004:
        if (uVar13 != 2) {
          pcVar7 = "WPS: Invalid Authentication Type Flags length %u";
          goto LAB_00074c26;
        }
        param_2[7] = pcVar7;
        break;
      case 0x1005:
        if (uVar13 != 8) {
          pcVar7 = "WPS: Invalid Authenticator length %u";
          goto LAB_00074c26;
        }
        param_2[0x13] = pcVar7;
        break;
      default:
        goto switchD_00074cce_caseD_1006;
      case 0x1008:
        if (uVar13 != 2) {
          pcVar7 = "WPS: Invalid Config Methods length %u";
          goto LAB_00074c26;
        }
        param_2[10] = pcVar7;
        break;
      case 0x1009:
        if (uVar13 != 2) {
          pcVar7 = "WPS: Invalid Configuration Error length %u";
          goto LAB_00074c26;
        }
        param_2[0xf] = pcVar7;
        break;
      case 0x100d:
        if (uVar13 != 1) {
          pcVar7 = "WPS: Invalid Connection Type Flags length %u";
          goto LAB_00074c26;
        }
        param_2[9] = pcVar7;
        break;
      case 0x100e:
        uVar12 = param_2[0x3d];
        if (uVar12 < 10) {
          param_2[uVar12 + 0x4a] = pcVar7;
          *(ushort *)((int)param_2 + (uVar12 + 0x80) * 2) = uVar5;
          param_2[0x3d] = uVar12 + 1;
        }
        else {
          pcVar14 = "WPS: Skipped Credential attribute (max %d credentials)";
          uVar12 = 10;
LAB_00075080:
          FUN_000204c8(2,pcVar14,uVar12);
        }
        break;
      case 0x100f:
        if (uVar13 != 2) {
          pcVar7 = "WPS: Invalid Encryption Type length %u";
          goto LAB_00074c26;
        }
        param_2[0x1e] = pcVar7;
        break;
      case 0x1010:
        if (uVar13 != 2) {
          pcVar7 = "WPS: Invalid Encryption Type Flags length %u";
          goto LAB_00074c26;
        }
        param_2[8] = pcVar7;
        break;
      case 0x1011:
        if (0x20 < uVar13) {
          pcVar14 = "WPS: Ignore too long Device Name (len=%u)";
          goto LAB_00075080;
        }
        param_2[0x2f] = pcVar7;
        *(ushort *)(param_2 + 0x39) = uVar5;
        break;
      case 0x1012:
        if (uVar13 != 2) {
          pcVar7 = "WPS: Invalid Device Password ID length %u";
          goto LAB_00074c26;
        }
        param_2[0x10] = pcVar7;
        break;
      case 0x1014:
        if (uVar13 != 0x20) {
          pcVar7 = "WPS: Invalid E-Hash1 length %u";
          goto LAB_00074c26;
        }
        param_2[0x16] = pcVar7;
        break;
      case 0x1015:
        if (uVar13 != 0x20) {
          pcVar7 = "WPS: Invalid E-Hash2 length %u";
          goto LAB_00074c26;
        }
        param_2[0x17] = pcVar7;
        break;
      case 0x1016:
        if (uVar13 != 0x10) {
          pcVar7 = "WPS: Invalid E-SNonce1 length %u";
          goto LAB_00074c26;
        }
        param_2[0x1a] = pcVar7;
        break;
      case 0x1017:
        if (uVar13 != 0x10) {
          pcVar7 = "WPS: Invalid E-SNonce2 length %u";
          goto LAB_00074c26;
        }
        param_2[0x1b] = pcVar7;
        break;
      case 0x1018:
        param_2[0x31] = pcVar7;
        *(ushort *)(param_2 + 0x3a) = uVar5;
        break;
      case 0x101a:
        if (uVar13 != 0x10) {
          pcVar7 = "WPS: Invalid Enrollee Nonce length %u";
          goto LAB_00074c26;
        }
        param_2[3] = pcVar7;
        break;
      case 0x101e:
        if (uVar13 != 8) {
          pcVar7 = "WPS: Invalid Key Wrap Authenticator length %u";
          goto LAB_00074c26;
        }
        param_2[0x1c] = pcVar7;
        break;
      case 0x1020:
        if (uVar13 != 6) {
          pcVar7 = "WPS: Invalid MAC Address length %u";
          goto LAB_00074c26;
        }
        param_2[0x21] = pcVar7;
        break;
      case 0x1021:
        param_2[0x2b] = pcVar7;
        if (uVar13 < 0x41) {
          *(ushort *)(param_2 + 0x37) = uVar5;
        }
        else {
          *(undefined2 *)(param_2 + 0x37) = 0x40;
        }
        break;
      case 0x1022:
        if (uVar13 != 1) {
          pcVar7 = "WPS: Invalid Message Type length %u";
          goto LAB_00074c26;
        }
        param_2[2] = pcVar7;
        break;
      case 0x1023:
        param_2[0x2c] = pcVar7;
        if (uVar13 < 0x21) {
          *(ushort *)((int)param_2 + 0xde) = uVar5;
        }
        else {
          *(undefined2 *)((int)param_2 + 0xde) = 0x20;
        }
        break;
      case 0x1024:
        param_2[0x2d] = pcVar7;
        if (uVar13 < 0x21) {
          *(ushort *)(param_2 + 0x38) = uVar5;
        }
        else {
          *(undefined2 *)(param_2 + 0x38) = 0x20;
        }
        break;
      case 0x1026:
        if (uVar13 != 1) {
          pcVar7 = "WPS: Invalid Network Index length %u";
          goto LAB_00074c26;
        }
        param_2[0x1f] = pcVar7;
        break;
      case 0x1027:
        param_2[0x33] = pcVar7;
        *(ushort *)(param_2 + 0x3b) = uVar5;
        break;
      case 0x1028:
        if (uVar13 != 1) {
          pcVar7 = "WPS: Invalid Network Key Index length %u";
          goto LAB_00074c26;
        }
        param_2[0x20] = pcVar7;
        break;
      case 0x102c:
        if ((0x20 < uVar13 - 0x16) ||
           ((uVar13 < 0x26 && (CONCAT11(pcVar14[0x18],pcVar14[0x19]) != 7)))) {
          pcVar7 = "WPS: Invalid OOB Device Password length %u";
          goto LAB_00074c26;
        }
        param_2[0x36] = pcVar7;
        *(ushort *)((int)param_2 + 0xf2) = uVar5;
        break;
      case 0x102d:
        if (uVar13 != 4) {
          pcVar7 = "WPS: Invalid OS Version length %u";
          goto LAB_00074c26;
        }
        param_2[0x11] = pcVar7;
        break;
      case 0x1032:
        if (2 < uVar13 - 0xbe) {
          pcVar14 = "WPS: Ignore Public Key with unexpected length %u";
          goto LAB_00075080;
        }
        param_2[0x30] = pcVar7;
        *(ushort *)((int)param_2 + 0xe6) = uVar5;
        break;
      case 0x1039:
        if (uVar13 != 0x10) {
          pcVar7 = "WPS: Invalid Registrar Nonce length %u";
          goto LAB_00074c26;
        }
        param_2[4] = pcVar7;
        break;
      case 0x103a:
        if (uVar13 != 1) {
          pcVar7 = "WPS: Invalid Request Type length %u";
          goto LAB_00074c26;
        }
        param_2[0x23] = pcVar7;
        break;
      case 0x103b:
        if (uVar13 != 1) {
          pcVar7 = "WPS: Invalid Response Type length %u";
          goto LAB_00074c26;
        }
        param_2[0x24] = pcVar7;
        break;
      case 0x103c:
        if (uVar13 != 1) {
          pcVar7 = "WPS: Invalid RF Bands length %u";
          goto LAB_00074c26;
        }
        param_2[0xd] = pcVar7;
        break;
      case 0x103d:
        if (uVar13 != 0x20) {
          pcVar7 = "WPS: Invalid R-Hash1 length %u";
          goto LAB_00074c26;
        }
        param_2[0x14] = pcVar7;
        break;
      case 0x103e:
        if (uVar13 != 0x20) {
          pcVar7 = "WPS: Invalid R-Hash2 length %u";
          goto LAB_00074c26;
        }
        param_2[0x15] = pcVar7;
        break;
      case 0x103f:
        if (uVar13 != 0x10) {
          pcVar7 = "WPS: Invalid R-SNonce1 length %u";
          goto LAB_00074c26;
        }
        param_2[0x18] = pcVar7;
        break;
      case 0x1040:
        if (uVar13 != 0x10) {
          pcVar7 = "WPS: Invalid R-SNonce2 length %u";
          goto LAB_00074c26;
        }
        param_2[0x19] = pcVar7;
        break;
      case 0x1041:
        if (uVar13 != 1) {
          pcVar7 = "WPS: Invalid Selected Registrar length %u";
          goto LAB_00074c26;
        }
        param_2[0x22] = pcVar7;
        break;
      case 0x1042:
        param_2[0x2e] = pcVar7;
        if (uVar13 < 0x21) {
          *(ushort *)((int)param_2 + 0xe2) = uVar5;
        }
        else {
          *(undefined2 *)((int)param_2 + 0xe2) = 0x20;
        }
        break;
      case 0x1044:
        if (uVar13 != 1) {
          pcVar7 = "WPS: Invalid Wi-Fi Protected Setup State length %u";
          goto LAB_00074c26;
        }
        param_2[0x12] = pcVar7;
        break;
      case 0x1045:
        if (0x20 < uVar13) {
          pcVar14 = "WPS: Ignore too long SSID (len=%u)";
          goto LAB_00075080;
        }
        param_2[0x32] = pcVar7;
        *(ushort *)((int)param_2 + 0xea) = uVar5;
        break;
      case 0x1047:
        if (uVar13 != 0x10) {
          pcVar7 = "WPS: Invalid UUID-E length %u";
          goto LAB_00074c26;
        }
        param_2[6] = pcVar7;
        break;
      case 0x1048:
        if (uVar13 != 0x10) {
          pcVar7 = "WPS: Invalid UUID-R length %u";
          goto LAB_00074c26;
        }
        param_2[5] = pcVar7;
        break;
      case 0x1049:
        if (uVar13 < 3) {
          FUN_000204c8(2,"WPS: Skip invalid Vendor Extension");
        }
        else if (((uint)(byte)pcVar14[5] << 8 | (uint)(byte)pcVar14[4] << 0x10 |
                 (uint)(byte)pcVar14[6]) == 0x372a) {
          uVar3 = uVar13 - 3 & 0xffff;
          pcVar14 = pcVar14 + 7;
          pcVar16 = pcVar14;
          while (1 < (int)(pcVar14 + (uVar3 - (int)pcVar16))) {
            pcVar15 = pcVar16 + 2;
            cVar1 = *pcVar16;
            bVar2 = pcVar16[1];
            uVar12 = (uint)bVar2;
            if ((int)(pcVar14 + (uVar3 - (int)pcVar15)) < (int)uVar12) break;
            FUN_000204c8(0,"WPS: WFA subelement id=%u len=%u",cVar1,uVar12);
            switch(cVar1) {
            case '\0':
              if (uVar12 != 1) {
                pcVar7 = "WPS: Invalid Version2 length %u";
                goto LAB_00074c26;
              }
              param_2[1] = pcVar15;
              break;
            case '\x01':
              param_2[0x34] = pcVar15;
              *(ushort *)((int)param_2 + 0xee) = (ushort)bVar2;
              break;
            case '\x02':
              if (uVar12 != 1) {
                pcVar7 = "WPS: Invalid Network Key Shareable length %u";
                goto LAB_00074c26;
              }
              param_2[0x27] = pcVar15;
              break;
            case '\x03':
              if (uVar12 != 1) {
                pcVar7 = "WPS: Invalid Request to Enroll length %u";
                goto LAB_00074c26;
              }
              param_2[0x28] = pcVar15;
              break;
            case '\x04':
              if (uVar12 != 1) {
                pcVar7 = "WPS: Invalid Settings Delay Time length %u";
                goto LAB_00074c26;
              }
              param_2[0x26] = pcVar15;
              break;
            case '\x05':
              if (uVar12 != 2) {
                pcVar7 = "WPS: Invalid Registrar Configuration Methods length %u";
                goto LAB_00074c26;
              }
              param_2[0x2a] = pcVar15;
              break;
            case '\x06':
              if (uVar12 == 1) {
                uVar6 = 2;
                pcVar8 = "WPS: Multi-AP Extension 0x%02x";
                *(char *)(param_2 + 0x68) = pcVar16[2];
                goto LAB_000752b4;
              }
              pcVar7 = "WPS: Invalid Multi-AP Extension length %u";
              goto LAB_00074c26;
            default:
              pcVar8 = "WPS: Skipped unknown WFA Vendor Extension subelement %u";
              uVar6 = 1;
LAB_000752b4:
              FUN_000204c8(uVar6,pcVar8);
            }
            pcVar16 = pcVar15 + uVar12;
          }
        }
        else {
          FUN_000204c8(1,"WPS: Unknown Vendor Extension (Vendor ID %u)");
          if (0x400 < uVar13) {
            pcVar7 = "WPS: Too long Vendor Extension (%u)";
LAB_00074c26:
            FUN_000204c8(2,pcVar7,uVar12);
            return 0xffffffff;
          }
          uVar12 = param_2[0x3f];
          if (9 < uVar12) {
            pcVar7 = "WPS: Skipped Vendor Extension attribute (max %d vendor extensions)";
            uVar12 = 10;
            goto LAB_00074c26;
          }
          param_2[uVar12 + 0x5e] = pcVar7;
          *(ushort *)((int)param_2 + uVar12 * 2 + 0x114) = uVar5;
          param_2[0x3f] = uVar12 + 1;
        }
        break;
      case 0x104a:
        if (uVar13 != 1) {
          pcVar7 = "WPS: Invalid Version length %u";
          goto LAB_00074c26;
        }
        *param_2 = pcVar7;
        break;
      case 0x1053:
        if (uVar13 != 2) {
          pcVar7 = "WPS: Invalid Selected Registrar Config Methods length %u";
          goto LAB_00074c26;
        }
        param_2[0xb] = pcVar7;
        break;
      case 0x1054:
        if (uVar13 != 8) {
          pcVar7 = "WPS: Invalid Primary Device Type length %u";
          goto LAB_00074c26;
        }
        param_2[0xc] = pcVar7;
        break;
      case 0x1055:
        if ((0x80 < uVar13) || ((bVar2 & 7) != 0)) {
          pcVar7 = "WPS: Invalid Secondary Device Type length %u";
          goto LAB_00074c26;
        }
        param_2[0x35] = pcVar7;
        *(ushort *)(param_2 + 0x3c) = uVar5;
        break;
      case 0x1057:
        if (uVar13 != 1) {
          pcVar7 = "WPS: Invalid AP Setup Locked length %u";
          goto LAB_00074c26;
        }
        param_2[0x25] = pcVar7;
        break;
      case 0x106a:
        if (uVar13 != 8) {
          pcVar7 = "WPS: Invalid Requested Device Type length %u";
          goto LAB_00074c26;
        }
        uVar12 = param_2[0x3e];
        if (9 < uVar12) {
          pcVar14 = "WPS: Skipped Requested Device Type attribute (max %u types)";
          uVar12 = 10;
          goto LAB_00075080;
        }
        param_2[uVar12 + 0x54] = pcVar7;
        param_2[0x3e] = uVar12 + 1;
      }
    }
    pcVar14 = pcVar7 + uVar13;
    sVar17 = sVar4;
  } while( true );
}
