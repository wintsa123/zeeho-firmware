// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00020a34、FUN_000637f4、memcmp、FUN_0001ea3c，使用字符串 "Interworking: anqp_resp_cb dst=%02x:%02x:%02x…"，并访问全局量 LAB_000644a2，按多分支选择处理路径。
// 名称：FUN_000643e4
// 地址：0x643e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000643e4(int param_1,undefined1 *param_2,uint param_3,int param_4,int param_5,int param_6,
                 undefined2 param_7)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  size_t __n;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ushort *puVar17;
  undefined4 local_12c;
  undefined1 auStack_128 [260];

  uVar5 = (uint)(byte)param_2[5];
  uVar6 = (uint)(byte)param_2[4];
  uVar7 = (uint)(byte)param_2[3];
  puVar8 = (undefined1 *)(uint)(byte)param_2[2];
  uVar10 = param_3;
  FUN_000204c8(2,
               "Interworking: anqp_resp_cb dst=%02x:%02x:%02x:%02x:%02x:%02x dialog_token=%u result=%d status_code=%u"
               ,*param_2,param_2[1],puVar8,uVar7,uVar6,uVar5,param_3,param_4,param_7);
  if (param_4 == 0) {
    if ((((*(uint *)(param_5 + 4) < 4) || (pcVar12 = *(char **)(param_5 + 8), *pcVar12 != 'l')) ||
        ((byte)pcVar12[1] < 2)) || (pcVar12[3] != '\0')) {
      FUN_00020a34(param_1,2,"ANQP: Unexpected Advertisement Protocol in response");
      if ((int)((uint)*(byte *)(param_1 + 0xd19) << 0x1f) < 0) {
        FUN_000637f4(param_1);
      }
      pcVar12 = "INVALID_FRAME";
    }
    else {
      for (iVar15 = *(int *)(param_1 + 0x17c); iVar15 != param_1 + 0x178;
          iVar15 = *(int *)(iVar15 + 4)) {
        if ((*(int *)(param_1 + 0xd1c) == iVar15) &&
           (iVar14 = memcmp((void *)(iVar15 + 0x20),param_2,6), iVar14 == 0)) {
          if (iVar15 != 0) goto LAB_000644a2;
          break;
        }
      }
      iVar15 = FUN_0001ea3c(param_1,param_2);
LAB_000644a2:
      puVar9 = (ushort *)((int)*(ushort **)(param_6 + 8) + *(int *)(param_6 + 4));
      puVar4 = *(ushort **)(param_6 + 8);
      while (puVar4 < puVar9) {
        if ((uint)((int)puVar9 - (int)puVar4) < 4) {
          FUN_00020a34(param_1,2,"ANQP: Invalid element",puVar9,puVar8,uVar7,uVar6,uVar5,uVar10);
LAB_000644c6:
          pcVar12 = "INVALID_FRAME";
          goto LAB_000644c8;
        }
        puVar13 = puVar4 + 2;
        uVar1 = *puVar4;
        uVar16 = (uint)puVar4[1];
        if (((int)puVar9 - (int)puVar4) - 4U < uVar16) {
          FUN_00020a34(param_1,2,"ANQP: Invalid element length for Info ID %u",uVar1,puVar8,uVar7,
                       uVar6,uVar5,uVar10);
          goto LAB_000644c6;
        }
        if (iVar15 == 0) {
          iVar14 = 0;
        }
        else {
          iVar14 = *(int *)(iVar15 + 0x80);
        }
        puVar17 = (ushort *)((int)puVar13 + uVar16);
        if (uVar1 < 0x116) {
          if (uVar1 < 0x101) goto switchD_00064548_caseD_103;
          switch(uVar1) {
          case 0x101:
            uVar10 = (uint)(byte)param_2[5];
            uVar5 = (uint)(byte)param_2[4];
            uVar6 = (uint)(byte)param_2[3];
            uVar7 = (uint)(byte)param_2[2];
            puVar8 = (undefined1 *)(uint)(byte)param_2[1];
            FUN_00020a34(param_1,3,"RX-ANQP %02x:%02x:%02x:%02x:%02x:%02x ANQP Capability list",
                         *param_2,puVar8,uVar7,uVar6,uVar5,uVar10);
            FUN_000208cc(2,"ANQP: Capability list",puVar13,uVar16);
            if (iVar14 != 0) {
              FUN_00020f40(*(undefined4 *)(iVar14 + 4));
              uVar3 = FUN_00020fe8(puVar13,uVar16);
              *(undefined4 *)(iVar14 + 4) = uVar3;
            }
            break;
          case 0x102:
            uVar10 = (uint)(byte)param_2[5];
            uVar5 = (uint)(byte)param_2[4];
            uVar6 = (uint)(byte)param_2[3];
            uVar7 = (uint)(byte)param_2[2];
            puVar8 = (undefined1 *)(uint)(byte)param_2[1];
            FUN_00020a34(param_1,3,"RX-ANQP %02x:%02x:%02x:%02x:%02x:%02x Venue Name",*param_2,
                         puVar8,uVar7,uVar6,uVar5,uVar10);
            FUN_000208cc(2,"ANQP: Venue Name",puVar13,uVar16);
            if (iVar14 != 0) {
              FUN_00020f40(*(undefined4 *)(iVar14 + 8));
              uVar3 = FUN_00020fe8(puVar13,uVar16);
              *(undefined4 *)(iVar14 + 8) = uVar3;
            }
            break;
          default:
            goto switchD_00064548_caseD_103;
          case 0x104:
            uVar10 = (uint)(byte)param_2[5];
            uVar5 = (uint)(byte)param_2[4];
            uVar6 = (uint)(byte)param_2[3];
            uVar7 = (uint)(byte)param_2[2];
            puVar8 = (undefined1 *)(uint)(byte)param_2[1];
            FUN_00020a34(param_1,3,
                         "RX-ANQP %02x:%02x:%02x:%02x:%02x:%02x Network Authentication Type information"
                         ,*param_2,puVar8,uVar7,uVar6,uVar5,uVar10);
            FUN_000208cc(2,"ANQP: Network Authentication Type",puVar13,uVar16);
            if (iVar14 != 0) {
              FUN_00020f40(*(undefined4 *)(iVar14 + 0xc));
              uVar3 = FUN_00020fe8(puVar13,uVar16);
              *(undefined4 *)(iVar14 + 0xc) = uVar3;
            }
            break;
          case 0x105:
            uVar10 = (uint)(byte)param_2[5];
            uVar5 = (uint)(byte)param_2[4];
            uVar6 = (uint)(byte)param_2[3];
            uVar7 = (uint)(byte)param_2[2];
            puVar8 = (undefined1 *)(uint)(byte)param_2[1];
            FUN_00020a34(param_1,3,"RX-ANQP %02x:%02x:%02x:%02x:%02x:%02x Roaming Consortium list",
                         *param_2,puVar8,uVar7,uVar6,uVar5,uVar10);
            FUN_000208cc(2,"ANQP: Roaming Consortium",puVar13,uVar16);
            if (iVar14 != 0) {
              FUN_00020f40(*(undefined4 *)(iVar14 + 0x10));
              uVar3 = FUN_00020fe8(puVar13,uVar16);
              *(undefined4 *)(iVar14 + 0x10) = uVar3;
            }
            break;
          case 0x106:
            uVar10 = (uint)(byte)param_2[5];
            uVar5 = (uint)(byte)param_2[4];
            uVar6 = (uint)(byte)param_2[3];
            uVar7 = (uint)(byte)param_2[2];
            puVar8 = (undefined1 *)(uint)(byte)param_2[1];
            FUN_00020a34(param_1,3,
                         "RX-ANQP %02x:%02x:%02x:%02x:%02x:%02x IP Address Type Availability information"
                         ,*param_2,puVar8,uVar7,uVar6,uVar5,uVar10);
            FUN_00020888(1,"ANQP: IP Address Availability",puVar13,uVar16);
            if (iVar14 != 0) {
              FUN_00020f40(*(undefined4 *)(iVar14 + 0x14));
              uVar3 = FUN_00020fe8(puVar13,uVar16);
              *(undefined4 *)(iVar14 + 0x14) = uVar3;
            }
            break;
          case 0x107:
            uVar10 = (uint)(byte)param_2[5];
            uVar5 = (uint)(byte)param_2[4];
            uVar6 = (uint)(byte)param_2[3];
            uVar7 = (uint)(byte)param_2[2];
            puVar8 = (undefined1 *)(uint)(byte)param_2[1];
            FUN_00020a34(param_1,3,"RX-ANQP %02x:%02x:%02x:%02x:%02x:%02x NAI Realm list",*param_2,
                         puVar8,uVar7,uVar6,uVar5,uVar10);
            FUN_000208cc(2,"ANQP: NAI Realm",puVar13,uVar16);
            if (iVar14 != 0) {
              FUN_00020f40(*(undefined4 *)(iVar14 + 0x18));
              uVar3 = FUN_00020fe8(puVar13,uVar16);
              *(undefined4 *)(iVar14 + 0x18) = uVar3;
            }
            break;
          case 0x108:
            uVar10 = (uint)(byte)param_2[5];
            uVar5 = (uint)(byte)param_2[4];
            uVar6 = (uint)(byte)param_2[3];
            uVar7 = (uint)(byte)param_2[2];
            puVar8 = (undefined1 *)(uint)(byte)param_2[1];
            FUN_00020a34(param_1,3,
                         "RX-ANQP %02x:%02x:%02x:%02x:%02x:%02x 3GPP Cellular Network information",
                         *param_2,puVar8,uVar7,uVar6,uVar5,uVar10);
            FUN_000208cc(2,"ANQP: 3GPP Cellular Network",puVar13,uVar16);
            if (iVar14 != 0) {
              FUN_00020f40(*(undefined4 *)(iVar14 + 0x1c));
              uVar3 = FUN_00020fe8(puVar13,uVar16);
              *(undefined4 *)(iVar14 + 0x1c) = uVar3;
            }
            break;
          case 0x10c:
            uVar10 = (uint)(byte)param_2[5];
            uVar5 = (uint)(byte)param_2[4];
            uVar6 = (uint)(byte)param_2[3];
            uVar7 = (uint)(byte)param_2[2];
            puVar8 = (undefined1 *)(uint)(byte)param_2[1];
            FUN_00020a34(param_1,3,"RX-ANQP %02x:%02x:%02x:%02x:%02x:%02x Domain Name list",*param_2
                         ,puVar8,uVar7,uVar6,uVar5,uVar10);
            FUN_000208cc(1,"ANQP: Domain Name",puVar13,uVar16);
            if (iVar14 != 0) {
              FUN_00020f40(*(undefined4 *)(iVar14 + 0x20));
              uVar3 = FUN_00020fe8(puVar13,uVar16);
              *(undefined4 *)(iVar14 + 0x20) = uVar3;
            }
            break;
          case 0x115:
            uVar10 = (uint)(byte)param_2[5];
            uVar5 = (uint)(byte)param_2[4];
            uVar6 = (uint)(byte)param_2[3];
            uVar7 = (uint)(byte)param_2[2];
            FUN_00020a34(param_1,3,"RX-ANQP %02x:%02x:%02x:%02x:%02x:%02x Venue URL",*param_2,
                         param_2[1],uVar7,uVar6,uVar5,uVar10);
            iVar2 = FUN_000cbf84(param_1,param_2);
            puVar8 = (undefined1 *)(uint)(iVar2 != 0);
            FUN_00064378(iVar14,0x115,puVar13,uVar16);
            if (iVar2 == 0) {
              pcVar12 = "ANQP: Ignore Venue URL since PMF was not enabled";
LAB_00064878:
              FUN_000204c8(2,pcVar12);
            }
            else {
              for (; 1 < (int)puVar17 - (int)puVar13; puVar13 = (ushort *)(__n + (int)(puVar13 + 1))
                  ) {
                uVar16 = (uint)(byte)*puVar13;
                if ((uVar16 == 0) || ((int)puVar17 - (int)((int)puVar13 + 1) < (int)uVar16)) {
                  pcVar12 = "ANQP: Truncated Venue URL Duple field";
                  goto LAB_00064878;
                }
                local_12c = (uint)*(byte *)((int)puVar13 + 1);
                __n = uVar16 - 1;
                memcpy(auStack_128,puVar13 + 1,__n);
                auStack_128[__n] = 0;
                puVar8 = auStack_128;
                FUN_00020a34(param_1,3,"RX-VENUE-URL %u %s",local_12c,auStack_128);
              }
            }
          }
        }
        else {
          if (uVar1 == 0xdddd) {
            if (2 < uVar16) {
              uVar11 = (uint)*(byte *)((int)puVar4 + 5) << 8 | (uint)(byte)puVar4[2] << 0x10 |
                       (uint)(byte)puVar4[3];
              if (uVar11 == 0x506f9a) {
                if (uVar16 != 3) {
                  uVar11 = (uint)*(byte *)((int)puVar4 + 7);
                  if (uVar11 != 0x11) {
                    pcVar12 = "ANQP: Unsupported ANQP vendor type %u";
                    goto LAB_000648f2;
                  }
                  puVar8 = (undefined1 *)(uVar16 - 4);
                  uVar7 = param_3;
                  FUN_000628b4(param_1,iVar15,param_2,puVar4 + 4);
                }
              }
              else {
                pcVar12 = "Interworking: Unsupported vendor-specific ANQP OUI %06x";
LAB_000648f2:
                FUN_00020a34(param_1,2,pcVar12,uVar11,puVar8,uVar7,uVar6,uVar5,uVar10);
              }
            }
            goto LAB_000645ec;
          }
switchD_00064548_caseD_103:
          FUN_00020a34(param_1,2,"Interworking: Unsupported ANQP Info ID %u",uVar1,puVar8,uVar7,
                       uVar6,uVar5,uVar10);
          iVar2 = FUN_000cbf84(param_1,param_2);
          puVar8 = (undefined1 *)(uint)(iVar2 != 0);
          FUN_00064378(iVar14,uVar1,puVar13,uVar16);
        }
LAB_000645ec:
        puVar4 = puVar17;
      }
      pcVar12 = "SUCCESS";
LAB_000644c8:
      FUN_00063824(param_1);
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0xd19) << 0x1f) < 0) {
      FUN_000637f4(param_1);
    }
    pcVar12 = "FAILURE";
  }
  FUN_00020a34(param_1,3,"ANQP-QUERY-DONE addr=%02x:%02x:%02x:%02x:%02x:%02x result=%s",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],pcVar12);
  return;
}
