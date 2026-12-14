// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00053b40、FUN_00054846、FUN_00020888、FUN_00061884、memcmp，使用字符串 "RX P2P Action from %02x:%02x:%02x:%02x:%02x:%…"，并访问全局量 LAB_00057bee，按多分支选择处理路径。
// 名称：FUN_0004e668
// 地址：0x4e668
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004e668(int *param_1,undefined1 *param_2,uint *param_3,undefined4 param_4,char param_5,
                 undefined1 *param_6,uint param_7,uint **param_8)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  ushort uVar7;
  uint **ppuVar8;
  uint **ppuVar9;
  void *pvVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint **ppuVar14;
  int iVar15;
  uint **ppuVar16;
  undefined4 *puVar17;
  char cVar18;
  char *pcVar19;
  undefined4 extraout_r1;
  undefined1 *puVar20;
  undefined4 extraout_r1_00;
  byte *pbVar21;
  undefined1 *puVar22;
  undefined1 *extraout_r2;
  uint *puVar23;
  undefined4 extraout_r2_00;
  byte bVar24;
  undefined1 uVar25;
  char cVar26;
  undefined2 uVar27;
  int *piVar28;
  uint uVar29;
  uint *puVar30;
  uint extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar31;
  code *pcVar32;
  uint *puVar33;
  undefined1 *puVar34;
  uint **ppuVar35;
  byte bVar36;
  uint uVar37;
  undefined4 uVar38;
  uint *puVar39;
  uint uVar40;
  undefined1 *puVar41;
  bool bVar42;
  undefined8 uVar43;
  char local_9b6;
  char local_9b5;
  int local_9b4;
  uint *local_9b0;
  undefined4 local_9ac;
  undefined2 local_9a8;
  undefined1 auStack_9a4 [12];
  undefined1 local_998;
  int local_984;
  int local_980;
  undefined1 local_97c;
  undefined4 *local_970;
  byte *local_96c;
  int *local_960;
  int local_95c;
  ushort local_908;
  int local_904;
  undefined1 auStack_828 [480];
  uint **local_648;
  uint **local_644;
  uint **local_640;
  uint **local_63c;
  uint local_638;
  uint **local_634;
  byte *local_630;
  uint **local_62c;
  uint *local_628;
  uint *local_624;
  uint *local_620;
  undefined4 *local_61c;
  undefined4 local_618;
  uint local_614;
  undefined1 *local_610;
  uint *puStack_60c;
  uint **local_604;
  uint **local_600;
  byte *local_5fc;
  uint **local_5f8;
  uint local_5f4;
  byte *local_5f0;
  uint *local_5ec;
  uint **local_5e8;
  uint **local_5e4;
  byte *local_5e0;
  uint **local_5dc;
  uint **local_5d8;
  uint *local_5d4;
  uint *local_5d0;
  undefined4 local_5cc;
  uint *local_5c8;
  uint *local_5c4;
  undefined4 local_5c0;
  uint *local_5bc;
  uint **local_5b8;
  uint *local_5b4;
  uint *local_5b0;
  uint *local_5ac;
  undefined4 local_5a8;
  uint local_5a4 [2];
  int local_59c;
  byte local_598;
  byte *local_594;
  byte *local_590;
  byte *local_58c;
  int local_588;
  uint *local_584;
  int local_580;
  uint local_57c;
  undefined1 *local_578;
  uint **local_574;
  undefined4 local_568;
  uint **local_560;
  byte *local_55c;
  int local_53c;
  uint *local_534;
  uint **local_530;
  uint *apuStack_52b [8];
  ushort local_50a;
  ushort local_508;
  ushort local_500;
  int local_468;
  byte *local_464;
  byte *local_460;
  byte *local_45c;
  uint **local_458;
  uint **local_44c;
  uint **local_448;
  byte *local_444;
  uint local_440;
  void *local_43c;
  byte *local_438;
  uint **local_434;
  uint *apuStack_428 [2];
  uint *apuStack_420 [132];
  undefined4 **local_210;
  undefined4 *local_20c;
  uint local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  undefined4 uStack_1f8;
  undefined4 local_1f4;
  int *local_1f0;
  int *local_1ec;
  uint local_1e8;
  uint local_1e4;
  undefined4 local_1e0;
  int *local_1dc;
  int local_1d8;
  int iStack_1d4;
  uint local_1cc;
  uint local_1c8;
  uint local_1c4;
  code *local_1c0;
  uint local_1bc;
  undefined4 local_1b8;
  int local_1b4;
  undefined4 local_1b0;
  undefined4 *local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint **local_1a0;
  uint local_19c;
  char local_198;
  int local_194;
  char local_190;
  byte *local_18c;
  uint local_188;
  char *local_184;
  int local_180;
  char *local_17c;
  int local_178;
  undefined4 *local_174;
  int local_170;
  int local_160;
  int local_15c;
  int local_150;
  int local_14c;
  int local_148;
  int local_140;
  int local_13c;
  ushort local_100;
  int local_68;
  code *local_64;
  byte *local_60;
  int local_5c;
  undefined4 *local_58;
  int local_4c;
  undefined1 *local_48;
  uint local_44;
  uint *local_40;
  uint local_3c;
  uint local_38;
  undefined1 *local_34;
  uint **local_30;
  undefined1 *local_2c;
  uint *local_28;
  uint **local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if ((*(int *)(*param_1 + 0x90) != 0) ||
     (ppuVar9 = *(uint ***)(*param_1 + 0x60), ppuVar9 == (uint **)0x0)) {
    return;
  }
  local_30 = ppuVar9;
  local_2c = param_2;
  local_28 = param_3;
  local_24 = (uint **)param_4;
  if (param_5 != '\x04') {
    if (((param_5 == '\x7f') && (3 < param_7)) &&
       (iVar12 = FUN_00053b40(param_6), iVar12 == 0x506f9a09)) {
      local_24 = (uint **)(uint)(byte)extraout_r2[5];
      local_28 = (uint *)(uint)(byte)extraout_r2[4];
      local_2c = (undefined1 *)(uint)(byte)extraout_r2[3];
      local_30 = (uint **)(uint)(byte)extraout_r2[2];
      FUN_00054846(ppuVar9,"RX P2P Action from %02x:%02x:%02x:%02x:%02x:%02x",*extraout_r2,
                   extraout_r2[1]);
      FUN_00020888(1,"P2P: P2P Action contents",param_6 + 4,param_7 - 4);
      if (param_7 - 4 != 0) {
        switch(param_6[4]) {
        case 0:
          FUN_00054846(ppuVar9,"Received P2P Action - Notice of Absence");
          return;
        case 1:
          FUN_00054846(ppuVar9,"Received P2P Action - P2P Presence Request");
          puVar39 = (uint *)0x0;
          do {
            if (ppuVar9[0x158] <= puVar39) {
LAB_00057bee:
              local_1e4 = (uint)(byte)param_2[5];
              local_1e8 = (uint)(byte)param_2[4];
              local_1ec = (int *)(uint)(byte)param_2[3];
              local_1f0 = (int *)(uint)(byte)param_2[2];
              FUN_00054846(ppuVar9,
                           "Ignore P2P Presence Request for unknown group %02x:%02x:%02x:%02x:%02x:%02x"
                           ,*param_2,param_2[1]);
              return;
            }
            pvVar10 = (void *)FUN_00061884(ppuVar9[0x157][(int)puVar39]);
            iVar12 = memcmp(param_2,pvVar10,6);
            if (iVar12 == 0) {
              uVar37 = ppuVar9[0x157][(int)puVar39];
              if (uVar37 != 0) {
                iVar12 = FUN_0005a148(param_6 + 5,param_7 - 5,&local_1a4);
                if (iVar12 < 0) {
                  FUN_00054846(ppuVar9,"Failed to parse P2P Presence Request");
                  bVar42 = false;
LAB_00057c2a:
                  uVar38 = 4;
                }
                else {
                  if (local_150 == 0) {
                    FUN_00054846(ppuVar9,"No NoA attribute in P2P Presence Request");
                    bVar42 = true;
                    goto LAB_00057c2a;
                  }
                  bVar42 = true;
                  uVar38 = FUN_0006188a(uVar37,param_3,local_150,local_14c);
                }
                pcVar32 = (code *)(*ppuVar9)[0x233];
                if (pcVar32 == (code *)0x0) {
                  uVar37 = 0xffffffff;
                  piVar28 = (int *)0x0;
                }
                else {
                  piVar28 = &local_1d8;
                  uVar37 = (*pcVar32)((*ppuVar9)[0x22b],param_2,piVar28,0x32);
                  if ((int)uVar37 < 1) {
                    piVar28 = (int *)0x0;
                  }
                }
                uVar37 = uVar37 & ~((int)uVar37 >> 0x1f);
                local_1dc = piVar28;
                iVar12 = FUN_00020e90(uVar37 + 100);
                if (iVar12 == 0) {
                  if (!bVar42) {
                    return;
                  }
                }
                else {
                  FUN_0005a6c8(iVar12,2,local_198);
                  uVar11 = FUN_0005a760(iVar12);
                  FUN_0005ab78(iVar12,uVar38);
                  if (local_1dc == (int *)0x0) {
                    local_1f0 = local_1dc;
                    local_1ec = local_1dc;
                    FUN_0005ae38(iVar12,0,0);
                  }
                  else {
                    FUN_00053bb6(iVar12,0xc);
                    puVar22 = (undefined1 *)FUN_00020f7a(iVar12,2);
                    puVar22[1] = (char)(uVar37 >> 8);
                    *puVar22 = (char)uVar37;
                    FUN_00053c0c(iVar12,local_1dc,uVar37);
                  }
                  FUN_0005a79c(iVar12,uVar11);
                  if (!bVar42) goto LAB_00057cc2;
                }
                FUN_0005a078(&local_1a4);
                if (iVar12 == 0) {
                  return;
                }
LAB_00057cc2:
                ppuVar9[0x123] = (uint *)0x0;
                local_1e4 = 200;
                local_1e8 = *(undefined4 *)(iVar12 + 4);
                local_1ec = *(int **)(iVar12 + 8);
                local_1f0 = (int *)param_2;
                iVar13 = FUN_00057b48(ppuVar9,param_8,param_3,param_2);
                if (iVar13 < 0) {
                  FUN_00054846(ppuVar9,"Failed to send Action frame");
                }
                FUN_00020f40(iVar12);
                return;
              }
              goto LAB_00057bee;
            }
            puVar39 = (uint *)((int)puVar39 + 1);
          } while( true );
        case 2:
          FUN_00054846(ppuVar9,"Received P2P Action - P2P Presence Response");
          iVar12 = FUN_0005a148(param_6 + 5,param_7 - 5,&local_194);
          if (iVar12 < 0) {
            FUN_00054846(ppuVar9,"Failed to parse P2P Presence Response");
          }
          else {
            if ((local_17c == (char *)0x0) || (local_140 == 0)) {
              FUN_00054846(ppuVar9,"No Status or NoA attribute in P2P Presence Response");
            }
            else {
              pcVar32 = (code *)(*ppuVar9)[0x242];
              if (pcVar32 != (code *)0x0) {
                local_1a0 = (uint **)local_13c;
                (*pcVar32)((*ppuVar9)[0x22b],param_3,*local_17c);
              }
              if (*local_17c == '\0') {
                FUN_00054846(ppuVar9,"P2P Presence Request was accepted");
                FUN_00020888(2,"P2P: P2P Presence Response - NoA",local_140,local_13c);
              }
              else {
                FUN_00054846(ppuVar9,"P2P Presence Request was rejected: status %u");
              }
            }
            FUN_0005a078(&local_194);
          }
          return;
        case 3:
          FUN_00054846(ppuVar9,"Received GO Discoverability Request - remain awake for 100 TU",
                       param_3);
          iVar12 = FUN_00056084(ppuVar9,0);
          if (iVar12 == 0) {
            return;
          }
          ppuVar9[0x15f] = (uint *)param_8;
          iVar13 = (*(code *)(*ppuVar9)[0x231])((*ppuVar9)[0x22b],param_8,0x66,iVar12);
          if (iVar13 < 0) {
            FUN_00054846(ppuVar9,"Failed to start listen mode for client discoverability");
          }
          FUN_00020f40(iVar12);
          return;
        default:
          pcVar19 = "Received P2P Action - unknown type %u";
        }
        goto LAB_00057e9c;
      }
    }
switchD_00057d7c_default:
    return;
  }
  if (param_7 == 0) {
    return;
  }
  switch(*param_6) {
  case 9:
    if (param_7 - 1 < 4) {
      return;
    }
    local_20 = unaff_r4;
    local_1c = unaff_r5;
    iVar12 = FUN_00053b40(param_6 + 1);
    if (iVar12 != 0x506f9a09) {
      return;
    }
    local_24 = (uint **)(uint)*(byte *)((int)param_3 + 5);
    local_28 = (uint *)(uint)(byte)param_3[1];
    local_2c = (undefined1 *)(uint)*(byte *)((int)param_3 + 3);
    local_30 = (uint **)(uint)*(byte *)((int)param_3 + 2);
    FUN_00054846(ppuVar9,"RX P2P Public Action from %02x:%02x:%02x:%02x:%02x:%02x",(byte)*param_3,
                 *(byte *)((int)param_3 + 1));
    FUN_00020888(1,"P2P: P2P Public Action contents",param_6 + 5,param_7 - 5);
    uVar38 = local_20;
    if (param_7 - 5 == 0) {
      return;
    }
    break;
  case 10:
    param_7 = param_7 - 1;
    pbVar21 = param_6 + 1;
    puVar39 = *ppuVar9;
    if (puVar39[0x239] != 0) {
      if ((int)param_8 < 1) {
        ppuVar14 = (uint **)FUN_0005918a(*(undefined1 *)((int)puVar39 + 3),(char)puVar39[1]);
        if ((int)ppuVar14 < 0) {
          return;
        }
      }
      else {
        ppuVar14 = param_8;
      }
      if (2 < param_7) {
        local_2c = (undefined1 *)(uint)*(byte *)((int)param_3 + 5);
        bVar36 = *pbVar21;
        local_30 = (uint **)(uint)(byte)param_3[1];
        local_24 = param_8;
        local_34 = (undefined1 *)(uint)*(byte *)((int)param_3 + 3);
        local_38 = (uint)*(byte *)((int)param_3 + 2);
        local_28 = (uint *)(uint)bVar36;
        FUN_00054846(ppuVar9,
                     "GAS Initial Request from %02x:%02x:%02x:%02x:%02x:%02x (dialog token %u, freq %d)"
                     ,(byte)*param_3,*(byte *)((int)param_3 + 1));
        uVar37 = (uint)(byte)param_6[2];
        if (uVar37 == 0x6c) {
          uVar40 = (uint)(byte)param_6[3];
          puVar22 = param_6 + 4;
          if (((int)(pbVar21 + (param_7 - (int)puVar22)) < (int)uVar40) || (uVar40 < 2)) {
            pcVar19 = "Invalid IE in GAS Initial Request";
LAB_0005d2c0:
            FUN_00054846(ppuVar9,pcVar19);
            return;
          }
          uVar37 = (uint)(byte)param_6[5];
          puVar20 = puVar22 + uVar40;
          if (uVar37 == 0) {
            if ((int)(pbVar21 + (param_7 - (int)puVar20)) < 2) {
              return;
            }
            puVar34 = puVar20 + 2;
            uVar40 = (uint)CONCAT11(puVar20[1],puVar22[uVar40]);
            if ((int)(pbVar21 + (param_7 - (int)puVar34)) < (int)uVar40) {
              return;
            }
            if (uVar40 < 4) {
              return;
            }
            if (*(ushort *)(puVar20 + 2) == 0xdddd) {
              if (((int)(puVar34 + (uVar40 - (int)(puVar20 + 6))) <
                   (int)(uint)*(ushort *)(puVar20 + 4)) || (*(ushort *)(puVar20 + 4) < 4)) {
                pcVar19 = "Invalid ANQP Query Request length";
                goto LAB_0005d2c0;
              }
              uVar37 = FUN_0005cea8();
              if (uVar37 == 0x506f9a09) {
                if ((int)(puVar34 + (uVar40 - (int)(puVar20 + 10))) < 2) {
                  return;
                }
                uVar7 = *(ushort *)(puVar20 + 10);
                FUN_00054846(ppuVar9,"Service Update Indicator: %u",(uint)uVar7);
                local_30 = (uint **)(puVar34 + (uVar40 - (int)(puVar20 + 0xc)));
                local_38 = (uint)uVar7;
                local_34 = puVar20 + 0xc;
                (*(code *)(*ppuVar9)[0x239])((*ppuVar9)[0x22b],ppuVar14,param_3,(uint)bVar36);
                return;
              }
              pcVar19 = "Unsupported ANQP vendor OUI-type %08x";
            }
            else {
              pcVar19 = "Unsupported ANQP Info ID %u";
              uVar37 = (uint)*(ushort *)(puVar20 + 2);
            }
          }
          else {
            pcVar19 = "Unsupported GAS advertisement protocol id %u";
          }
        }
        else {
          pcVar19 = "Unexpected IE in GAS Initial Request: %u";
        }
        FUN_00054846(ppuVar9,pcVar19,uVar37);
        return;
      }
    }
    return;
  case 0xb:
    param_7 = param_7 - 1;
    puVar22 = param_6 + 1;
    if (((ppuVar9[1] != (uint *)0x8) || (ppuVar9[0xf] == (uint *)0x0)) ||
       (iVar12 = memcmp(param_3,ppuVar9[0xf] + 8,6), iVar12 != 0)) {
      local_3c = (uint)*(byte *)((int)param_3 + 5);
      local_40 = (uint *)(uint)(byte)param_3[1];
      local_44 = (uint)*(byte *)((int)param_3 + 3);
      local_48 = (undefined1 *)(uint)*(byte *)((int)param_3 + 2);
      FUN_00054846(ppuVar9,
                   "Ignore unexpected GAS Initial Response from %02x:%02x:%02x:%02x:%02x:%02x",
                   (byte)*param_3,*(byte *)((int)param_3 + 1));
      return;
    }
    (*(code *)(*ppuVar9)[0x230])((*ppuVar9)[0x22b]);
    FUN_00054a40(ppuVar9);
    local_3c = (uint)*(byte *)((int)param_3 + 5);
    local_40 = (uint *)(uint)(byte)param_3[1];
    local_44 = (uint)*(byte *)((int)param_3 + 3);
    local_48 = (undefined1 *)(uint)*(byte *)((int)param_3 + 2);
    local_38 = param_7;
    FUN_00054846(ppuVar9,"Received GAS Initial Response from %02x:%02x:%02x:%02x:%02x:%02x (len=%d)"
                 ,(byte)*param_3,*(byte *)((int)param_3 + 1));
    if (param_7 < 7) {
      pcVar19 = "Too short GAS Initial Response frame";
      goto LAB_0005d570;
    }
    uVar25 = *puVar22;
    uVar37 = (uint)*(ushort *)(param_6 + 2);
    uVar7 = *(ushort *)(param_6 + 4);
    local_48 = (undefined1 *)(uint)uVar7;
    FUN_00054846(ppuVar9,"dialog_token=%u status_code=%u comeback_delay=%u",uVar25,uVar37);
    if (uVar37 == 0) {
      uVar37 = (uint)(byte)param_6[6];
      if (uVar37 == 0x6c) {
        uVar40 = (uint)(byte)param_6[7];
        puVar20 = param_6 + 8;
        if (((int)(puVar22 + (param_7 - (int)puVar20)) < (int)uVar40) || (uVar40 < 2)) {
          pcVar19 = "Invalid IE in GAS Initial Response";
        }
        else {
          uVar37 = (uint)(byte)param_6[9];
          puVar34 = puVar20 + uVar40;
          if (uVar37 != 0) {
            pcVar19 = "Unsupported GAS advertisement protocol id %u";
            goto LAB_0005d5ae;
          }
          if ((int)(puVar22 + (param_7 - (int)puVar34)) < 2) {
            pcVar19 = "Too short Query Response";
          }
          else {
            local_2c = puVar34 + 2;
            uVar40 = (uint)CONCAT11(puVar34[1],puVar20[uVar40]);
            FUN_00054846(ppuVar9,"Query Response Length: %d",uVar40);
            puVar20 = local_2c;
            if ((int)uVar40 <= (int)(puVar22 + (param_7 - (int)local_2c))) {
              if ((undefined1 *)(uint)uVar7 == (undefined1 *)0x0) {
                if (uVar40 < 4) {
                  return;
                }
                if (*(ushort *)(puVar34 + 2) == 0xdddd) {
                  if (((int)(local_2c + (uVar40 - (int)(puVar34 + 6))) <
                       (int)(uint)*(ushort *)(puVar34 + 4)) || (*(ushort *)(puVar34 + 4) < 4)) {
                    pcVar19 = "Invalid ANQP Query Response length";
                    goto LAB_0005d570;
                  }
                  uVar37 = FUN_0005cea8();
                  if (uVar37 == 0x506f9a09) {
                    if ((int)(puVar20 + (uVar40 - (int)(puVar34 + 10))) < 2) {
                      return;
                    }
                    uVar27 = *(undefined2 *)(puVar34 + 10);
                    FUN_00054846(ppuVar9,"Service Update Indicator: %u",uVar27);
                    ppuVar9[0xf] = (uint *)0x0;
                    if (ppuVar9[0x10] != (uint *)0x0) {
                      if (ppuVar9[0x10][3] == 0) {
                        FUN_00054846(ppuVar9,"Remove completed SD query %p");
                        FUN_0005ceae(ppuVar9,ppuVar9[0x10]);
                        FUN_0005cf7c(extraout_r1);
                      }
                      ppuVar9[0x10] = (uint *)0x0;
                    }
                    pcVar32 = (code *)(*ppuVar9)[0x23a];
                    if (pcVar32 != (code *)0x0) {
                      local_48 = puVar20 + (uVar40 - (int)(puVar34 + 0xc));
                      (*pcVar32)((*ppuVar9)[0x22b],param_3,uVar27);
                    }
                    FUN_00056cf4(ppuVar9);
                    return;
                  }
                  pcVar19 = "Unsupported ANQP vendor OUI-type %08x";
                }
                else {
                  pcVar19 = "Unsupported ANQP Info ID %u";
                  uVar37 = (uint)*(ushort *)(puVar34 + 2);
                }
                goto LAB_0005d5ae;
              }
              FUN_00054846(ppuVar9,"Fragmented response - request fragments");
              if (ppuVar9[0x131] != (uint *)0x0) {
                FUN_00054846(ppuVar9,"Drop old SD reassembly buffer");
                FUN_00020f40(ppuVar9[0x131]);
                ppuVar9[0x131] = (uint *)0x0;
              }
LAB_0005cf22:
              iVar12 = FUN_000c666a(uVar25);
              if (iVar12 == 0) {
                return;
              }
              ppuVar9[0x123] = (uint *)0x0;
              local_1c = 200;
              local_20 = *(undefined4 *)(iVar12 + 4);
              local_24 = *(uint ***)(iVar12 + 8);
              local_28 = param_3;
              iVar13 = FUN_00057b48(ppuVar9,param_8,param_3,*ppuVar9 + 0x213);
              if (iVar13 < 0) {
                FUN_00054846(ppuVar9,"Failed to send Action frame");
              }
              FUN_00020f40(iVar12);
              return;
            }
            pcVar19 = "Not enough Query Response data";
          }
        }
LAB_0005d570:
        FUN_00054846(ppuVar9,pcVar19);
        return;
      }
      pcVar19 = "Unexpected IE in GAS Initial Response: %u";
    }
    else {
      pcVar19 = "Service Discovery failed: status code %u";
    }
LAB_0005d5ae:
    FUN_00054846(ppuVar9,pcVar19,uVar37);
    return;
  case 0xc:
    FUN_00020888(2,"P2P: RX GAS Comeback Request");
    if (param_7 != 1) {
      cVar18 = param_6[1];
      FUN_00054846(ppuVar9,"Dialog Token: %u",cVar18);
      if (*(char *)((int)ppuVar9 + 0x4ba) != cVar18) {
        FUN_00054846(ppuVar9,"No pending SD response fragment for dialog token %u",cVar18);
        return;
      }
      puVar39 = ppuVar9[300];
      if (puVar39 == (uint *)0x0) {
        FUN_00054846(ppuVar9,"No pending SD response fragment available");
        return;
      }
      iVar12 = memcmp(param_3,ppuVar9 + 0x12d,6);
      if (iVar12 == 0) {
        local_30 = (uint **)puVar39[1];
        if ((int)param_8 < 0xdb61) {
          uVar37 = 0x578;
        }
        else {
          uVar37 = 0x3a0;
        }
        uVar27 = *(undefined2 *)(ppuVar9 + 299);
        uVar40 = (int)local_30 - (int)ppuVar9[0x12f];
        bVar42 = uVar37 < uVar40;
        if (bVar42) {
          uVar40 = uVar37;
        }
        local_40 = (uint *)0x0;
        iVar13 = (int)ppuVar9[0x12f] + puVar39[2];
        local_2c = (undefined1 *)(uint)*(byte *)(ppuVar9 + 0x130);
        local_3c = uVar40 + 100;
        iVar12 = FUN_000c6746(cVar18,0,local_2c,bVar42);
        if (iVar12 != 0) {
          if (local_2c == (undefined1 *)0x0) {
            FUN_0005cf10(iVar12,0xdddd);
            FUN_0005cf10(iVar12,(int)local_30 + 6U & 0xffff);
            puVar22 = (undefined1 *)FUN_00020f7a(iVar12,4);
            *puVar22 = 0x50;
            puVar22[1] = 0x6f;
            puVar22[2] = 0x9a;
            puVar22[3] = 9;
            FUN_0005cf10(iVar12,uVar27);
          }
          if (iVar13 != 0) {
            FUN_0005cf94(iVar12,iVar13,uVar40);
          }
          FUN_000c6770(iVar12);
          local_40 = (uint *)uVar40;
          FUN_00054846(ppuVar9,"Send GAS Comeback Response (frag_id %d more=%d frag_len=%d)",
                       *(undefined1 *)(ppuVar9 + 0x130),bVar42);
          puVar39 = ppuVar9[0x12f];
          *(char *)(ppuVar9 + 0x130) = *(char *)(ppuVar9 + 0x130) + '\x01';
          ppuVar9[0x12f] = (uint *)((int)puVar39 + uVar40);
          if (bVar42) {
            local_34 = (undefined1 *)0xc8;
            FUN_00054846(ppuVar9,"%d more bytes remain to be sent",
                         ppuVar9[300][1] - (int)((int)puVar39 + uVar40));
          }
          else {
            FUN_00054846(ppuVar9,"All fragments of SD response sent");
            FUN_00020f40(ppuVar9[300]);
            ppuVar9[300] = (uint *)0x0;
            local_34 = (undefined1 *)0x0;
          }
          ppuVar9[0x123] = (uint *)0x0;
          local_38 = *(undefined4 *)(iVar12 + 4);
          local_40 = *ppuVar9 + 0x213;
          local_3c = *(undefined4 *)(iVar12 + 8);
          iVar13 = FUN_00057b48(ppuVar9,param_8,param_3);
          if (iVar13 < 0) {
            FUN_00054846(ppuVar9,"Failed to send Action frame");
          }
          FUN_00020f40(iVar12);
          return;
        }
      }
      else {
        local_34 = (undefined1 *)(uint)*(byte *)((int)param_3 + 5);
        local_38 = (uint)(byte)param_3[1];
        local_3c = (uint)*(byte *)((int)param_3 + 3);
        local_40 = (uint *)(uint)*(byte *)((int)param_3 + 2);
        FUN_00054846(ppuVar9,"No pending SD response fragment for %02x:%02x:%02x:%02x:%02x:%02x",
                     (byte)*param_3,*(byte *)((int)param_3 + 1));
      }
    }
    return;
  case 0xd:
    param_7 = param_7 - 1;
    puVar22 = param_6 + 1;
    local_30 = param_8;
    FUN_00020888(2,"P2P: RX GAS Comeback Response");
    if (((ppuVar9[1] != (uint *)0x8) || (ppuVar9[0xf] == (uint *)0x0)) ||
       (iVar12 = memcmp(param_3,ppuVar9[0xf] + 8,6), iVar12 != 0)) {
      local_3c = (uint)*(byte *)((int)param_3 + 5);
      local_40 = (uint *)(uint)(byte)param_3[1];
      local_44 = (uint)*(byte *)((int)param_3 + 3);
      local_48 = (undefined1 *)(uint)*(byte *)((int)param_3 + 2);
      FUN_00054846(ppuVar9,
                   "Ignore unexpected GAS Comeback Response from %02x:%02x:%02x:%02x:%02x:%02x",
                   (byte)*param_3,*(byte *)((int)param_3 + 1));
      return;
    }
    (*(code *)(*ppuVar9)[0x230])((*ppuVar9)[0x22b]);
    FUN_00054a40(ppuVar9);
    local_3c = (uint)*(byte *)((int)param_3 + 5);
    local_40 = (uint *)(uint)(byte)param_3[1];
    local_44 = (uint)*(byte *)((int)param_3 + 3);
    local_48 = (undefined1 *)(uint)*(byte *)((int)param_3 + 2);
    local_38 = param_7;
    FUN_00054846(ppuVar9,
                 "Received GAS Comeback Response from %02x:%02x:%02x:%02x:%02x:%02x (len=%d)",
                 (byte)*param_3,*(byte *)((int)param_3 + 1));
    if (param_7 < 8) {
      pcVar19 = "Too short GAS Comeback Response frame";
      goto LAB_0005d9bc;
    }
    uVar25 = *puVar22;
    uVar37 = (uint)*(ushort *)(param_6 + 2);
    uVar40 = (uint)((byte)param_6[4] >> 7);
    local_40 = (uint *)(uint)*(ushort *)(param_6 + 5);
    local_48 = (undefined1 *)((byte)param_6[4] & 0x7f);
    local_44 = uVar40;
    FUN_00054846(ppuVar9,"dialog_token=%u status_code=%u frag_id=%d more_frags=%d comeback_delay=%u"
                 ,uVar25,uVar37);
    if (uVar37 == 0) {
      uVar37 = (uint)(byte)param_6[7];
      if (uVar37 == 0x6c) {
        uVar29 = (uint)(byte)param_6[8];
        puVar20 = param_6 + 9;
        if (((int)(puVar22 + (param_7 - (int)puVar20)) < (int)uVar29) || (uVar29 < 2)) {
          pcVar19 = "Invalid IE in GAS Comeback Response";
        }
        else {
          uVar37 = (uint)(byte)param_6[10];
          puVar34 = puVar20 + uVar29;
          if (uVar37 != 0) {
            pcVar19 = "Unsupported GAS advertisement protocol id %u";
            goto LAB_0005da04;
          }
          if ((int)(puVar22 + (param_7 - (int)puVar34)) < 2) {
            pcVar19 = "Too short Query Response";
          }
          else {
            puVar41 = puVar34 + 2;
            local_2c = (undefined1 *)(uint)CONCAT11(puVar34[1],puVar20[uVar29]);
            FUN_00054846(ppuVar9,"Query Response Length: %d");
            if ((int)(puVar22 + (param_7 - (int)puVar41)) < (int)local_2c) {
              pcVar19 = "Not enough Query Response data";
            }
            else if (local_2c == (undefined1 *)0x0) {
              pcVar19 = "No Query Response data";
            }
            else {
              puVar22 = puVar41 + (int)local_2c;
              if (ppuVar9[0x131] == (uint *)0x0) {
                if (local_2c < (undefined1 *)0x4) {
                  return;
                }
                if (*(ushort *)(puVar34 + 2) != 0xdddd) {
                  pcVar19 = "Unsupported ANQP Info ID %u";
                  uVar37 = (uint)*(ushort *)(puVar34 + 2);
                  goto LAB_0005da04;
                }
                uVar7 = *(ushort *)(puVar34 + 4);
                FUN_00054846(ppuVar9,"ANQP Query Response length: %u",uVar7);
                if (uVar7 < 4) {
                  pcVar19 = "Invalid ANQP Query Response length";
                  goto LAB_0005d9bc;
                }
                if ((int)puVar22 - (int)(puVar34 + 6) < 4) {
                  return;
                }
                uVar37 = FUN_0005cea8(puVar34 + 6);
                if (uVar37 != 0x506f9a09) {
                  pcVar19 = "Unsupported ANQP vendor OUI-type %08x";
                  goto LAB_0005da04;
                }
                if ((int)puVar22 - (int)(puVar34 + 10) < 2) {
                  return;
                }
                puVar41 = puVar34 + 0xc;
                *(undefined2 *)(ppuVar9 + 0x132) = *(undefined2 *)(puVar34 + 10);
                FUN_00054846(ppuVar9,"Service Update Indicator: %u");
              }
              iVar12 = FUN_00020ea6(ppuVar9 + 0x131,(int)puVar22 - (int)puVar41);
              if (iVar12 < 0) {
                return;
              }
              FUN_0005cf94(ppuVar9[0x131],puVar41,(int)puVar22 - (int)puVar41);
              FUN_00054846(ppuVar9,"Current SD reassembly buffer length: %u",ppuVar9[0x131][1]);
              if (uVar40 == 0) {
                ppuVar9[0xf] = (uint *)0x0;
                if (ppuVar9[0x10] != (uint *)0x0) {
                  if (ppuVar9[0x10][3] == 0) {
                    FUN_00054846(ppuVar9,"Remove completed SD query %p");
                    FUN_0005ceae(ppuVar9,ppuVar9[0x10]);
                    FUN_0005cf7c(extraout_r1_00);
                  }
                  ppuVar9[0x10] = (uint *)0x0;
                }
                pcVar32 = (code *)(*ppuVar9)[0x23a];
                if (pcVar32 != (code *)0x0) {
                  local_48 = (undefined1 *)ppuVar9[0x131][1];
                  (*pcVar32)((*ppuVar9)[0x22b],param_3,*(undefined2 *)(ppuVar9 + 0x132),
                             ppuVar9[0x131][2]);
                }
                FUN_00020f40(ppuVar9[0x131]);
                ppuVar9[0x131] = (uint *)0x0;
                FUN_00056cf4(ppuVar9);
                return;
              }
              FUN_00054846(ppuVar9,"More fragments remains");
              if (ppuVar9[0x131][1] < 0xfa01) {
                param_8 = local_30;
                goto LAB_0005cf22;
              }
              FUN_00020f40();
              pcVar19 = "Too long SD response - drop it";
              ppuVar9[0x131] = (uint *)0x0;
            }
          }
        }
LAB_0005d9bc:
        FUN_00054846(ppuVar9,pcVar19);
        return;
      }
      pcVar19 = "Unexpected IE in GAS Comeback Response: %u";
    }
    else {
      pcVar19 = "Service Discovery failed: status code %u";
    }
LAB_0005da04:
    FUN_00054846(ppuVar9,pcVar19,uVar37);
    return;
  default:
    goto switchD_00057d7c_default;
  }
  switch(param_6[5]) {
  case 0:
    local_20 = local_1c;
    local_24 = (uint **)uVar38;
    local_5a8._3_1_ = 4;
    local_5c0 = param_8;
    local_5c4 = (uint *)(uint)*(byte *)((int)param_3 + 5);
    local_5c8 = (uint *)(uint)(byte)param_3[1];
    local_5cc = (uint)*(byte *)((int)param_3 + 3);
    local_5d0 = (uint *)(uint)*(byte *)((int)param_3 + 2);
    FUN_00054846(ppuVar9,
                 "Received GO Negotiation Request from %02x:%02x:%02x:%02x:%02x:%02x(freq=%d)",
                 (byte)*param_3,*(byte *)((int)param_3 + 1));
    iVar12 = FUN_0005a148(param_6 + 6,param_7 - 6,local_5a4);
    if (iVar12 != 0) {
      return;
    }
    if (local_594 == (byte *)0x0) {
      FUN_00054846(ppuVar9,"Mandatory Capability attribute missing from GO Negotiation Request");
    }
    if (local_590 == (byte *)0x0) {
      FUN_00054846(ppuVar9,"Mandatory GO Intent attribute missing from GO Negotiation Request");
      bVar36 = 0;
    }
    else {
      bVar36 = *local_590 & 1;
    }
    if (local_578 == (undefined1 *)0x0) {
      FUN_00054846(ppuVar9,
                   "Mandatory Configuration Timeout attribute missing from GO Negotiation Request");
    }
    if (local_588 == 0) {
      pcVar19 = "No Listen Channel attribute received";
LAB_0005c05c:
      puVar39 = (uint *)0x0;
      FUN_00054846(ppuVar9,pcVar19);
    }
    else {
      if (local_584 == (uint *)0x0) {
        pcVar19 = "No Operating Channel attribute received";
        goto LAB_0005c05c;
      }
      if (local_580 == 0) {
        pcVar19 = "No Channel List attribute received";
        goto LAB_0005c05c;
      }
      if (local_574 == (uint **)0x0) {
        pcVar19 = "No Intended P2P Interface Address attribute received";
        goto LAB_0005c05c;
      }
      if (local_53c == 0) {
        pcVar19 = "No P2P Device Info attribute received";
        goto LAB_0005c05c;
      }
      iVar12 = memcmp(local_534,param_3,6);
      if (iVar12 != 0) {
        local_5ac = (uint *)(uint)*(byte *)((int)local_534 + 5);
        local_5b0 = (uint *)(uint)(byte)local_534[1];
        local_5b4 = (uint *)(uint)*(byte *)((int)local_534 + 3);
        local_5b8 = (uint **)(uint)*(byte *)((int)local_534 + 2);
        local_5bc = (uint *)(uint)*(byte *)((int)local_534 + 1);
        local_5c0 = (uint **)(uint)(byte)*local_534;
        local_5c4 = (uint *)(uint)*(byte *)((int)param_3 + 5);
        local_5c8 = (uint *)(uint)(byte)param_3[1];
        local_5cc = (uint)*(byte *)((int)param_3 + 3);
        local_5d0 = (uint *)(uint)*(byte *)((int)param_3 + 2);
        FUN_00054846(ppuVar9,
                     "Unexpected GO Negotiation Request SA=%02x:%02x:%02x:%02x:%02x:%02x != dev_addr=%02x:%02x:%02x:%02x:%02x:%02x"
                     ,(byte)*param_3,*(byte *)((int)param_3 + 1));
LAB_0005c1aa:
        puVar39 = (uint *)0x0;
        goto LAB_0005c062;
      }
      puVar39 = (uint *)FUN_00053cd6(ppuVar9,param_3);
      if ((local_58c == (byte *)0x0) || (*local_58c == 0)) {
        if (puVar39 == (uint *)0x0) {
          puVar39 = (uint *)FUN_00055e24(ppuVar9,param_3,local_5a4);
        }
        else {
          if ((puVar39[0x182] & 3) == 2) {
            if ((puVar39[4] != 0) || (puVar39[0x177] != 0)) goto LAB_0005c210;
            local_5c4 = (uint *)(uint)*(byte *)((int)puVar39 + 0x25);
            local_5c8 = (uint *)(uint)(byte)puVar39[9];
            local_5cc = (uint)*(byte *)((int)puVar39 + 0x23);
            local_5d0 = (uint *)(uint)*(byte *)((int)puVar39 + 0x22);
            FUN_00054846(ppuVar9,
                         "Update peer %02x:%02x:%02x:%02x:%02x:%02x based on GO Neg Req since listen/oper freq not known"
                         ,(char)puVar39[8],*(undefined1 *)((int)puVar39 + 0x21));
          }
          FUN_00055cd4(ppuVar9,param_3,puVar39,local_5a4);
        }
LAB_0005c210:
        if ((ppuVar9[7] == (uint *)0x0) || (ppuVar9[7] != puVar39)) {
          if (puVar39 != (uint *)0x0) goto LAB_0005c224;
LAB_0005c2d4:
          local_5c4 = (uint *)(uint)*(byte *)((int)param_3 + 5);
          local_5c8 = (uint *)(uint)(byte)param_3[1];
          local_5cc = (uint)*(byte *)((int)param_3 + 3);
          local_5d0 = (uint *)(uint)*(byte *)((int)param_3 + 2);
          FUN_00054846(ppuVar9,"Not ready for GO negotiation with %02x:%02x:%02x:%02x:%02x:%02x",
                       (byte)*param_3,*(byte *)((int)param_3 + 1));
          local_5a8._3_1_ = 1;
          bVar24 = 0;
          if (local_590 != (byte *)0x0) {
            bVar24 = *local_590 >> 1;
          }
          (*(code *)(*ppuVar9)[0x237])((*ppuVar9)[0x22b],param_3,local_508,bVar24);
          if (puVar39 == (uint *)0x0) goto LAB_0005c1aa;
          goto LAB_0005c312;
        }
        FUN_000257a0(0x586a9,ppuVar9,0);
LAB_0005c224:
        if ((int)(puVar39[0x182] << 0x18) < 0) {
          FUN_00054846(ppuVar9,"User has rejected this peer");
          local_5a8._3_1_ = 0xb;
          goto LAB_0005c312;
        }
        if ((puVar39[6] == 0) &&
           ((*(ushort *)(ppuVar9 + 0x197) == 0 || (local_508 != *(ushort *)(ppuVar9 + 0x197)))))
        goto LAB_0005c2d4;
        if (ppuVar9[7] == (uint *)0x0) {
          FUN_00054846(ppuVar9,"Starting GO Negotiation with previously authorized peer");
          if ((int)(puVar39[0x182] << 0x12) < 0) {
            FUN_00054846(ppuVar9,"Use previously configured forced channel settings");
          }
          else {
            FUN_00054846(ppuVar9,"Use default channel settings");
            puVar33 = *ppuVar9;
            *(undefined1 *)(ppuVar9 + 0x20) = *(undefined1 *)((int)puVar33 + 6);
            *(undefined1 *)((int)ppuVar9 + 0x81) = *(undefined1 *)((int)puVar33 + 7);
            memcpy(ppuVar9 + 0x21,puVar33 + 3,0x400);
          }
        }
        else if (ppuVar9[7] != puVar39) {
          FUN_00054846(ppuVar9,"Already in Group Formation with another peer");
          local_5a8._3_1_ = 5;
          goto LAB_0005c312;
        }
        uVar37 = puVar39[0x182];
        puVar39[0x182] = uVar37 & 0xfffffffb;
        if (local_590 == (byte *)0x0) {
          FUN_00054846(ppuVar9,"No GO Intent attribute received");
          goto LAB_0005c312;
        }
        bVar24 = *local_590;
        bVar5 = bVar24 >> 1;
        if (0x1f < bVar24) {
          FUN_00054846(ppuVar9,"Invalid GO Intent value (%u) received",bVar5);
          goto LAB_0005c312;
        }
        if (puVar39[0x72] != 0) {
          iVar12 = memcmp(param_3,*ppuVar9 + 0x213,6);
          if (iVar12 < 1) {
            if ((uVar37 & 0x100) == 0) goto LAB_0005c3e8;
            pcVar19 =
            "Do not reply since peer is waiting for us to start a new GO Negotiation and GO Neg Request already sent"
            ;
          }
          else {
            pcVar19 = "Do not reply since peer has higher address and GO Neg Request already sent";
          }
          FUN_00054846(ppuVar9,pcVar19);
LAB_0005c1f4:
          FUN_0005a078(local_5a4);
          return;
        }
LAB_0005c3e8:
        if (bVar5 == *(byte *)(ppuVar9 + 0x15)) {
          if (bVar5 == 0xf) {
            FUN_00054846(ppuVar9,"Incompatible GO Intent");
            local_5a8._3_1_ = 9;
            goto LAB_0005c312;
          }
          uVar37 = ~(uint)bVar24 & 1;
        }
        else {
          uVar37 = (uint)(bVar5 < *(byte *)(ppuVar9 + 0x15));
        }
        local_5d0 = (uint *)(local_57c & 0xff);
        iVar12 = FUN_0005b58c(ppuVar9,ppuVar9 + 0x21,puVar39,local_580);
        if (iVar12 < 0) {
          FUN_00054846(ppuVar9,"No common channels found");
          local_5a8._3_1_ = 7;
          goto LAB_0005c312;
        }
        uVar40 = (uint)local_508;
        switch(local_508) {
        case 1:
          FUN_00054846(ppuVar9,"Peer entered PIN on Keypad");
          bVar42 = puVar39[6] == 1;
          break;
        default:
          if ((uVar40 != 0) && ((ushort)puVar39[7] == uVar40)) {
            FUN_00054846(ppuVar9,"Peer using NFC");
            bVar42 = puVar39[6] == 4;
            break;
          }
          pcVar19 = "Unsupported Device Password ID %d";
          goto LAB_0005c460;
        case 4:
          FUN_00054846(ppuVar9,"Peer using pushbutton");
          bVar42 = puVar39[6] == 3;
          break;
        case 5:
          FUN_00054846(ppuVar9,"PIN from peer Display");
          bVar42 = puVar39[6] == 2;
          break;
        case 8:
          FUN_00054846(ppuVar9,"Peer using P2PS pin");
          bVar42 = puVar39[6] == 5;
        }
        if (bVar42) {
          if ((uVar37 == 0) ||
             (iVar12 = FUN_0005bc04(ppuVar9,puVar39,(int)&local_5a8 + 3), -1 < iVar12)) {
            puVar39[0x73] = 2 - uVar37;
            uVar40 = FUN_0005918a(*(char *)((int)local_584 + 3),(char)local_584[1]);
            puVar39[0x177] = uVar40;
            FUN_00054846(ppuVar9,"Peer operating channel preference: %d MHz",uVar40);
            FUN_0005bd28(ppuVar9,uVar37,puVar39,local_5a4);
            if (local_578 != (undefined1 *)0x0) {
              *(undefined1 *)(puVar39 + 0x189) = *local_578;
              *(undefined1 *)((int)puVar39 + 0x625) = local_578[1];
            }
            local_5c4 = (uint *)(uint)*(byte *)((int)param_3 + 5);
            local_5c8 = (uint *)(uint)(byte)param_3[1];
            local_5cc = (uint)*(byte *)((int)param_3 + 3);
            local_5d0 = (uint *)(uint)*(byte *)((int)param_3 + 2);
            FUN_00054846(ppuVar9,"GO Negotiation with %02x:%02x:%02x:%02x:%02x:%02x",(byte)*param_3,
                         *(byte *)((int)param_3 + 1));
            if (ppuVar9[1] != (uint *)0x0) {
              FUN_0005550c(ppuVar9,param_8);
            }
            FUN_00054886(ppuVar9,4);
            FUN_00054a40(ppuVar9);
            *(byte *)(puVar39 + 0x74) = local_598;
            *(uint **)((int)puVar39 + 0x1d2) = *local_574;
            *(undefined2 *)((int)puVar39 + 0x1d6) = *(undefined2 *)(local_574 + 1);
            ppuVar9[7] = puVar39;
            FUN_000257a0(0x586a9,ppuVar9,0);
            local_5a8._3_1_ = 0;
          }
        }
        else {
          uVar40 = FUN_0005b558();
          pcVar19 = "We have wps_method=%s -> incompatible";
LAB_0005c460:
          FUN_00054846(ppuVar9,pcVar19,uVar40);
          local_5a8._3_1_ = 10;
        }
      }
      else {
        FUN_00054846(ppuVar9,"Unexpected Status attribute (%d) in GO Negotiation Request");
        if (puVar39 == (uint *)0x0) goto LAB_0005c1aa;
        if ((ppuVar9[7] == puVar39) && (*local_58c == 0xb)) {
          (*(code *)(*ppuVar9)[0x230])((*ppuVar9)[0x22b]);
          FUN_00054a78(ppuVar9,*local_58c);
          goto LAB_0005c1f4;
        }
      }
LAB_0005c312:
      puVar39[0x183] = (uint)local_5a8._3_1_;
    }
LAB_0005c062:
    bVar24 = local_5a8._3_1_;
    FUN_00054846(ppuVar9,"Building GO Negotiation Response");
    uVar37 = 0;
    if (ppuVar9[0x192] != (uint *)0x0) {
      uVar37 = ppuVar9[0x192][1];
    }
    if ((ppuVar9[0x198] != (uint *)0x0) && (uVar40 = ppuVar9[0x198][7], uVar40 != 0)) {
      uVar37 = uVar37 + *(int *)(uVar40 + 4);
    }
    iVar12 = FUN_00020e90(uVar37 + 1000);
    if (iVar12 != 0) {
      FUN_0005a710(iVar12,1,local_598);
      uVar38 = FUN_0005a760(iVar12);
      FUN_0005ab78(iVar12,bVar24);
      if ((puVar39 == (uint *)0x0) || (puVar39[0x73] != 1)) {
        uVar37 = 0;
      }
      else {
        uVar37 = 0;
        if ((puVar39[0x182] & 0x200) != 0) {
          if ((puVar39[0x182] & 0x10000) == 0) {
            uVar37 = 2;
          }
          else {
            uVar37 = 0x22;
          }
        }
        if (ppuVar9[0x167] != (uint *)0x0) {
          uVar37 = uVar37 | 0x10;
        }
        if ((*ppuVar9)[0x221] != 0) {
          uVar37 = uVar37 | 8;
        }
      }
      FUN_0005a948(iVar12,*(byte *)(ppuVar9 + 0x127) & 0xfd,uVar37);
      FUN_0005a984(iVar12,bVar36 ^ 1 | *(char *)(ppuVar9 + 0x15) << 1);
      FUN_0005acdc(iVar12,*(undefined1 *)(ppuVar9 + 0x17a),*(undefined1 *)((int)ppuVar9 + 0x5e9));
      if (*(char *)(ppuVar9 + 0x1fe) == '\0') {
        if (((puVar39 == (uint *)0x0) || (puVar39[0x73] != 2)) || (ppuVar9[0x1fd] != (uint *)0x0)) {
          uVar25 = *(undefined1 *)((int)ppuVar9 + 0x81);
          uVar6 = *(undefined1 *)(ppuVar9 + 0x20);
          goto LAB_0005c134;
        }
        FUN_00054846(ppuVar9,"Omit Operating Channel attribute");
      }
      else {
        FUN_00054846(ppuVar9,"Override operating channel preference");
        uVar25 = *(undefined1 *)((int)ppuVar9 + 0x7f9);
        uVar6 = *(undefined1 *)(ppuVar9 + 0x1fe);
LAB_0005c134:
        FUN_0005aa00(iVar12,*ppuVar9,uVar6,uVar25);
      }
      FUN_0005ad18(iVar12,(undefined1 *)((int)ppuVar9 + 0x4e));
      ppuVar14 = ppuVar9 + 0x21;
      if (((bVar24 == 0) && (puVar39 != (uint *)0x0)) && (puVar39[0x73] != 2)) {
        FUN_000591b2(ppuVar14,puVar39 + 0x77,apuStack_428);
        ppuVar14 = apuStack_428;
      }
      FUN_0005aaec(iVar12,*ppuVar9,ppuVar14);
      FUN_0005aba8(iVar12,ppuVar9,puVar39);
      if ((puVar39 != (uint *)0x0) && (puVar39[0x73] == 1)) {
        FUN_0005ada0(iVar12,*ppuVar9 + 0x213,(undefined1 *)((int)ppuVar9 + 0x56),ppuVar9[0x1e]);
      }
      FUN_0005a79c(iVar12,uVar38);
      if (puVar39 == (uint *)0x0) {
        uVar37 = 0;
      }
      else {
        uVar37 = puVar39[6];
      }
      uVar37 = FUN_0005b6ac(uVar37);
      if (puVar39 != (uint *)0x0) {
        if ((ushort)puVar39[7] != 0) {
          uVar37 = (uint)(ushort)puVar39[7];
        }
      }
      iVar13 = FUN_0005b2f4(ppuVar9,iVar12,uVar37,0);
      if (iVar13 < 0) {
        FUN_00054846(ppuVar9,"Failed to build WPS IE for GO Negotiation Response");
        FUN_00020f40(iVar12);
        iVar12 = 0;
      }
      else {
        if (ppuVar9[0x192] != (uint *)0x0) {
          FUN_0005b570(iVar12);
        }
        if ((ppuVar9[0x198] != (uint *)0x0) && (ppuVar9[0x198][7] != 0)) {
          FUN_0005b570(iVar12);
        }
      }
    }
    FUN_0005a078(local_5a4);
    if (iVar12 == 0) {
      return;
    }
    FUN_00054846(ppuVar9,"Sending GO Negotiation Response");
    if (((int)param_8 < 1) &&
       (param_8 = (uint **)FUN_0005918a(*(undefined1 *)((int)*ppuVar9 + 3),(char)(*ppuVar9)[1]),
       (int)param_8 < 0)) {
      pcVar19 = "Unknown regulatory class/channel";
    }
    else {
      puVar33 = *ppuVar9 + 0x213;
      if (local_5a8._3_1_ == 0) {
        uVar37 = puVar39[0x182];
        ppuVar9[0x123] = (uint *)0x2;
        puVar39[0x182] = uVar37 | 0x800;
        iVar13 = memcmp(param_3,puVar33,6);
        if (iVar13 < 0) {
          puVar39[0x182] = uVar37 & 0xfffffbff | 0x800;
        }
      }
      else {
        ppuVar9[0x123] = (uint *)0x3;
      }
      local_5c4 = (uint *)0x64;
      local_5c8 = *(uint **)(iVar12 + 4);
      local_5cc = *(uint *)(iVar12 + 8);
      local_5d0 = puVar33;
      iVar13 = FUN_00057b48(ppuVar9,param_8,param_3,puVar33);
      if (-1 < iVar13) goto LAB_0005c68a;
      pcVar19 = "Failed to send Action frame";
    }
    FUN_00054846(ppuVar9,pcVar19);
LAB_0005c68a:
    FUN_00020f40(iVar12);
    return;
  case 1:
    local_20 = local_1c;
    local_24 = (uint **)uVar38;
    local_5a8 = local_5a8 & 0xffffff;
    local_5b8 = param_8;
    local_5bc = (uint *)(uint)*(byte *)((int)param_3 + 5);
    local_5c0 = (uint **)(uint)(byte)param_3[1];
    local_5c4 = (uint *)(uint)*(byte *)((int)param_3 + 3);
    local_5c8 = (uint *)(uint)*(byte *)((int)param_3 + 2);
    FUN_00054846(ppuVar9,
                 "Received GO Negotiation Response from %02x:%02x:%02x:%02x:%02x:%02x (freq=%d)",
                 (byte)*param_3,*(byte *)((int)param_3 + 1));
    puVar39 = (uint *)FUN_00053cd6(ppuVar9,param_3);
    if (((puVar39 == (uint *)0x0) || (puVar39[6] == 0)) ||
       (puVar33 = ppuVar9[7], puVar33 != puVar39)) {
      local_5bc = (uint *)(uint)*(byte *)((int)param_3 + 5);
      local_5c0 = (uint **)(uint)(byte)param_3[1];
      local_5c4 = (uint *)(uint)*(byte *)((int)param_3 + 3);
      local_5c8 = (uint *)(uint)*(byte *)((int)param_3 + 2);
      FUN_00054846(ppuVar9,"Not ready for GO negotiation with %02x:%02x:%02x:%02x:%02x:%02x",
                   (byte)*param_3,*(byte *)((int)param_3 + 1));
      return;
    }
    puVar30 = (uint *)FUN_0005a148(param_6 + 6,param_7 - 6,local_5a4);
    if (puVar30 != (uint *)0x0) {
      return;
    }
    if (-1 < (int)(puVar33[0x182] << 0x15)) {
      FUN_00054846(ppuVar9,"Was not expecting GO Negotiation Response - ignore");
LAB_0005c7e4:
      FUN_0005a078(local_5a4);
      return;
    }
    puVar33[0x182] = puVar33[0x182] & 0xfffffbff;
    if (local_598 != (byte)puVar33[0x74]) {
      FUN_00054846(ppuVar9,"Unexpected Dialog Token %u (expected %u)");
      goto LAB_0005c7e4;
    }
    if (local_58c == (byte *)0x0) {
      pcVar19 = "No Status attribute received";
      goto LAB_0005c814;
    }
    if (*local_58c != 0) {
      FUN_00054846(ppuVar9,"GO Negotiation rejected: status %d");
      puVar33[0x72] = 0;
      if (*local_58c == 1) {
        FUN_00054846(ppuVar9,"Wait for the peer to become ready for GO Negotiation");
        puVar33[0x182] = puVar33[0x182] | 4;
        FUN_000257a0(0x586a9,ppuVar9,0);
        local_5c8 = puVar30;
        FUN_000256e6(0x78,0,0x586a9,ppuVar9);
        if (ppuVar9[1] == (uint *)0x3) {
          uVar38 = 6;
        }
        else {
          uVar38 = 7;
        }
        FUN_00054886(ppuVar9,uVar38);
        FUN_000548e4(ppuVar9,0);
      }
      else {
        FUN_00054846(ppuVar9,"Stop GO Negotiation attempt");
        FUN_00054a78(ppuVar9,*local_58c);
      }
      (*(code *)(*ppuVar9)[0x230])((*ppuVar9)[0x22b]);
      goto LAB_0005c7e4;
    }
    if (local_594 == (byte *)0x0) {
      FUN_00054846(ppuVar9,"Mandatory Capability attribute missing from GO Negotiation Response");
    }
    if (local_53c == 0) {
      FUN_00054846(ppuVar9,
                   "Mandatory P2P Device Info attribute missing from GO Negotiation Response");
    }
    if (local_574 == (uint **)0x0) {
      pcVar19 = "No Intended P2P Interface Address attribute received";
LAB_0005c814:
      FUN_00054846(ppuVar9,pcVar19);
LAB_0005c81a:
      uVar25 = 4;
LAB_0005c81c:
      uVar37 = 0xffffffff;
      local_5a8 = CONCAT13(uVar25,(undefined3)local_5a8);
      goto LAB_0005c824;
    }
    if (local_590 == (byte *)0x0) {
      pcVar19 = "No GO Intent attribute received";
      goto LAB_0005c814;
    }
    bVar36 = *local_590;
    bVar24 = bVar36 >> 1;
    if (0x1f < bVar36) {
      FUN_00054846(ppuVar9,"Invalid GO Intent value (%u) received");
      goto LAB_0005c81a;
    }
    if (bVar24 == *(byte *)(ppuVar9 + 0x15)) {
      if (bVar24 != 0xf) {
        uVar37 = ~(uint)bVar36 & 1;
        goto LAB_0005cae6;
      }
      FUN_00054846(ppuVar9,"Incompatible GO Intent");
      uVar25 = 2;
      goto LAB_0005c81c;
    }
    uVar37 = (uint)(bVar24 < *(byte *)(ppuVar9 + 0x15));
LAB_0005cae6:
    if (uVar37 == 0) {
      if (local_560 != (uint **)0x0) {
        ppuVar9[0x1e] = (uint *)(local_55c + -6);
        memcpy((undefined1 *)((int)ppuVar9 + 0x56),(undefined1 *)((int)local_560 + 6),
               (size_t)(local_55c + -6));
        goto LAB_0005cafc;
      }
      FUN_00054846(ppuVar9,"Mandatory P2P Group ID attribute missing from GO Negotiation Response");
      ppuVar9[0x1e] = (uint *)0x0;
LAB_0005cb4c:
      uVar25 = 4;
    }
    else {
LAB_0005cafc:
      if (local_578 == (undefined1 *)0x0) {
        FUN_00054846(ppuVar9,
                     "Mandatory Configuration Timeout attribute missing from GO Negotiation Response"
                    );
      }
      else {
        *(undefined1 *)(puVar39 + 0x189) = *local_578;
        *(undefined1 *)((int)puVar39 + 0x625) = local_578[1];
      }
      if (local_59c != 0) {
        FUN_00020f40(puVar39[0x6a]);
        uVar40 = FUN_00020fc0(local_59c);
        puVar39[0x6a] = uVar40;
      }
      if ((local_584 == (uint *)0x0) && (uVar37 == 0)) {
        pcVar19 = "No Operating Channel attribute received";
LAB_0005cb26:
        FUN_00054846(ppuVar9,pcVar19);
        goto LAB_0005cb4c;
      }
      if (local_580 == 0) {
        pcVar19 = "No Channel List attribute received";
        goto LAB_0005cb26;
      }
      local_5c8 = (uint *)(local_57c & 0xff);
      iVar12 = FUN_0005b58c(ppuVar9,ppuVar9 + 0x21,puVar39);
      if (iVar12 < 0) {
        FUN_00054846(ppuVar9,"No common channels found");
        uVar25 = 7;
        goto LAB_0005cb4e;
      }
      if (local_584 == (uint *)0x0) {
        puVar39[0x177] = 0;
      }
      else {
        uVar40 = FUN_0005918a(*(char *)((int)local_584 + 3),(char)local_584[1]);
        puVar39[0x177] = uVar40;
        FUN_00054846(ppuVar9,"Peer operating channel preference: %d MHz",uVar40);
      }
      uVar40 = (uint)local_508;
      switch(local_508) {
      case 1:
        FUN_00054846(ppuVar9,"Peer entered PIN on Keypad");
        bVar42 = puVar39[6] == 1;
        break;
      default:
        if ((uVar40 != 0) && ((ushort)puVar39[7] == uVar40)) {
          FUN_00054846(ppuVar9,"Peer using NFC");
          bVar42 = puVar39[6] == 4;
          break;
        }
        pcVar19 = "Unsupported Device Password ID %d";
        goto LAB_0005cbd8;
      case 4:
        FUN_00054846(ppuVar9,"Peer using pushbutton");
        bVar42 = puVar39[6] == 3;
        break;
      case 5:
        FUN_00054846(ppuVar9,"PIN from peer Display");
        bVar42 = puVar39[6] == 2;
        break;
      case 8:
        FUN_00054846(ppuVar9,"P2P: Peer using P2PS default pin");
        bVar42 = puVar39[6] == 5;
      }
      if (bVar42) {
        if (uVar37 != 0) {
          iVar12 = FUN_0005bc04(ppuVar9,puVar39,(int)&local_5a8 + 3);
          if (iVar12 < 0) goto LAB_0005c824;
          FUN_0005bd28(ppuVar9,1,puVar39,local_5a4);
        }
        FUN_00054886(ppuVar9,4);
        FUN_00054a40(ppuVar9);
        local_5bc = (uint *)(uint)*(byte *)((int)param_3 + 5);
        local_5c0 = (uint **)(uint)(byte)param_3[1];
        local_5c4 = (uint *)(uint)*(byte *)((int)param_3 + 3);
        local_5c8 = (uint *)(uint)*(byte *)((int)param_3 + 2);
        FUN_00054846(ppuVar9,"GO Negotiation with %02x:%02x:%02x:%02x:%02x:%02x",(byte)*param_3,
                     *(byte *)((int)param_3 + 1));
        *(uint **)((int)puVar39 + 0x1d2) = *local_574;
        *(undefined2 *)((int)puVar39 + 0x1d6) = *(undefined2 *)(local_574 + 1);
        goto LAB_0005c824;
      }
      uVar40 = FUN_0005b558();
      pcVar19 = "We have wps_method=%s -> incompatible";
LAB_0005cbd8:
      FUN_00054846(ppuVar9,pcVar19,uVar40);
      uVar25 = 10;
    }
LAB_0005cb4e:
    local_5a8 = CONCAT13(uVar25,(undefined3)local_5a8);
LAB_0005c824:
    FUN_00020f40(puVar39[0x18b]);
    local_5ac = (uint *)(uint)local_598;
    uVar25 = local_5a8._3_1_;
    FUN_00054846(ppuVar9,"Building GO Negotiation Confirm");
    uVar40 = 0;
    if (ppuVar9[0x192] != (uint *)0x0) {
      uVar40 = ppuVar9[0x192][1];
    }
    if ((ppuVar9[0x198] != (uint *)0x0) && (uVar29 = ppuVar9[0x198][8], uVar29 != 0)) {
      uVar40 = uVar40 + *(int *)(uVar29 + 4);
    }
    uVar40 = FUN_00020e90(uVar40 + 1000);
    if (uVar40 != 0) {
      FUN_0005a710(uVar40,2,local_5ac);
      local_5ac = (uint *)FUN_0005a760(uVar40);
      FUN_0005ab78(uVar40,uVar25);
      if (puVar39[0x73] == 1) {
        uVar29 = 0;
        if ((puVar39[0x182] & 0x200) != 0) {
          if ((puVar39[0x182] & 0x10000) == 0) {
            uVar29 = 2;
          }
          else {
            uVar29 = 0x22;
          }
        }
        if (ppuVar9[0x167] != (uint *)0x0) {
          uVar29 = uVar29 | 0x10;
        }
        if ((*ppuVar9)[0x221] != 0) {
          uVar29 = uVar29 | 8;
        }
      }
      else {
        uVar29 = 0;
      }
      FUN_0005a948(uVar40,*(byte *)(ppuVar9 + 0x127) & 0xfd,uVar29);
      if ((uVar37 == 0) && (local_584 != (uint *)0x0)) {
        cVar18 = (char)local_584[1];
        cVar26 = *(char *)((int)local_584 + 3);
      }
      else {
        cVar18 = *(char *)((int)ppuVar9 + 0x81);
        cVar26 = *(char *)(ppuVar9 + 0x20);
        local_584 = *ppuVar9;
      }
      FUN_0005aa00(uVar40,local_584,cVar26,cVar18);
      FUN_000591b2(ppuVar9 + 0x21,puVar39 + 0x77,apuStack_428);
      FUN_0005aaec(uVar40,*ppuVar9,apuStack_428);
      if (uVar37 != 0) {
        FUN_0005ada0(uVar40,*ppuVar9 + 0x213,(undefined1 *)((int)ppuVar9 + 0x56),ppuVar9[0x1e]);
      }
      FUN_0005a79c(uVar40,local_5ac);
      if (ppuVar9[0x192] != (uint *)0x0) {
        FUN_0005b570(uVar40);
      }
      if ((ppuVar9[0x198] != (uint *)0x0) && (ppuVar9[0x198][8] != 0)) {
        FUN_0005b570(uVar40);
      }
    }
    puVar39[0x18b] = uVar40;
    FUN_0005a078(local_5a4);
    if (puVar39[0x18b] != 0) {
      FUN_00054846(ppuVar9,"Sending GO Negotiation Confirm");
      if (local_5a8._3_1_ == '\0') {
        ppuVar9[0x123] = (uint *)0x4;
        if (uVar37 == 0) {
          uVar37 = 2;
        }
        else {
          uVar37 = 1;
        }
        puVar39[0x73] = uVar37;
      }
      else {
        ppuVar9[0x123] = (uint *)0x0;
      }
      if ((int)param_8 < 1) {
        param_8 = (uint **)puVar39[4];
      }
      *(undefined1 *)((int)puVar39 + 0x626) = 0;
      puVar33 = *ppuVar9;
      puVar39[0x18a] = (uint)param_8;
      local_5bc = (uint *)0x32;
      local_5c0 = *(uint ***)(puVar39[0x18b] + 4);
      local_5c4 = *(uint **)(puVar39[0x18b] + 8);
      local_5c8 = param_3;
      iVar12 = FUN_00057b48(ppuVar9,param_8,param_3,puVar33 + 0x213);
      if (iVar12 < 0) {
        FUN_00054846(ppuVar9,"Failed to send Action frame");
        FUN_00054a78(ppuVar9,0xffffffff);
        (*(code *)(*ppuVar9)[0x230])((*ppuVar9)[0x22b]);
      }
      else {
        *(char *)((int)puVar39 + 0x626) = *(char *)((int)puVar39 + 0x626) + '\x01';
      }
      if (local_5a8._3_1_ != '\0') {
        FUN_00054846(ppuVar9,"GO Negotiation failed");
        FUN_00054a78(ppuVar9,local_5a8._3_1_);
      }
    }
    return;
  case 2:
    local_19c = (uint)*(byte *)((int)param_3 + 5);
    local_1a0 = (uint **)(uint)(byte)param_3[1];
    local_1a4 = (uint)*(byte *)((int)param_3 + 3);
    local_1a8 = (uint)*(byte *)((int)param_3 + 2);
    FUN_00054846(ppuVar9,"Received GO Negotiation Confirm from %02x:%02x:%02x:%02x:%02x:%02x",
                 (byte)*param_3,*(byte *)((int)param_3 + 1));
    puVar39 = (uint *)FUN_00053cd6(ppuVar9,param_3);
    if (((puVar39 == (uint *)0x0) || (puVar39[6] == 0)) || (ppuVar9[7] != puVar39)) {
      local_19c = (uint)*(byte *)((int)param_3 + 5);
      local_1a0 = (uint **)(uint)(byte)param_3[1];
      local_1a4 = (uint)*(byte *)((int)param_3 + 3);
      local_1a8 = (uint)*(byte *)((int)param_3 + 2);
      FUN_00054846(ppuVar9,"Not ready for GO negotiation with %02x:%02x:%02x:%02x:%02x:%02x",
                   (byte)*param_3,*(byte *)((int)param_3 + 1));
      return;
    }
    if (ppuVar9[0x123] == (uint *)0x2) {
      FUN_00054846(ppuVar9,
                   "Stopped waiting for TX status on GO Negotiation Response since we already received Confirmation"
                  );
      ppuVar9[0x123] = (uint *)0x0;
    }
    iVar12 = FUN_0005a148(param_6 + 6,param_7 - 6,&local_194);
    if (iVar12 != 0) {
      return;
    }
    if ((int)(puVar39[0x182] << 0x14) < 0) {
      puVar39[0x182] = puVar39[0x182] & 0xfffff7ff;
      (*(code *)(*ppuVar9)[0x230])((*ppuVar9)[0x22b]);
      if ((local_188 & 0xff) != (uint)(byte)puVar39[0x74]) {
        FUN_00054846(ppuVar9,"Unexpected Dialog Token %u (expected %u)");
        goto LAB_0005cdb2;
      }
      if (local_17c != (char *)0x0) {
        if (*local_17c == '\0') {
          if (puVar39[0x73] != 2) {
LAB_0005cdf6:
            if (local_174 == (undefined4 *)0x0) {
              FUN_00054846(ppuVar9,
                           "Mandatory Operating Channel attribute missing from GO Negotiation Confirmation"
                          );
            }
            else if (puVar39[0x73] == 2) {
              uVar37 = FUN_0005918a(*(undefined1 *)((int)local_174 + 3),
                                    *(undefined1 *)(local_174 + 1));
              if (puVar39[0x177] != uVar37) {
                FUN_00054846(ppuVar9,
                             "Updated peer (GO) operating channel preference from %d MHz to %d MHz",
                             puVar39[0x177],uVar37);
                puVar39[0x177] = uVar37;
              }
            }
            if (local_170 == 0) {
              FUN_00054846(ppuVar9,
                           "Mandatory Operating Channel attribute missing from GO Negotiation Confirmation"
                          );
            }
            FUN_0005a078(&local_194);
            if (puVar39[0x73] == 0) {
              FUN_00054846(ppuVar9,"Unexpected GO Neg state - do not know which end becomes GO");
              return;
            }
            FUN_00054846(ppuVar9,"20 ms wait on current channel before starting group");
            FUN_00024f60(0,20000);
            FUN_00055e5a(ppuVar9,puVar39);
            return;
          }
          if (local_150 != 0) {
            ppuVar9[0x1e] = (uint *)(local_14c - 6U);
            memcpy((undefined1 *)((int)ppuVar9 + 0x56),(void *)(local_150 + 6),local_14c - 6U);
            goto LAB_0005cdf6;
          }
          FUN_00054846(ppuVar9,
                       "Mandatory P2P Group ID attribute missing from GO Negotiation Confirmation");
          cVar18 = '\x04';
          ppuVar9[0x1e] = (uint *)0x0;
        }
        else {
          FUN_00054846(ppuVar9,"GO Negotiation rejected: status %d");
          cVar18 = *local_17c;
        }
        FUN_00054a78(ppuVar9,cVar18);
        goto LAB_0005cdb2;
      }
      pcVar19 = "No Status attribute received";
    }
    else {
      pcVar19 = "Was not expecting GO Negotiation Confirm - ignore";
    }
    FUN_00054846(ppuVar9,pcVar19);
LAB_0005cdb2:
    FUN_0005a078(&local_194);
    return;
  case 3:
    _param_5 = param_8;
    local_20 = local_1c;
    local_24 = (uint **)uVar38;
    local_9b0 = (uint *)0x0;
    local_9b4 = 0;
    local_9b6 = '\0';
    local_9b5 = '\0';
    local_9ac = 0;
    local_9a8 = 0;
    ppuVar14 = param_8;
    FUN_00054846(ppuVar9,"Received Invitation Request from %02x:%02x:%02x:%02x:%02x:%02x (freq=%d)",
                 (byte)*param_3,*(byte *)((int)param_3 + 1),*(byte *)((int)param_3 + 2),
                 *(byte *)((int)param_3 + 3),(byte)param_3[1],*(byte *)((int)param_3 + 5),param_8);
    iVar12 = FUN_0005a148(param_6 + 6,param_7 - 6,auStack_9a4);
    if (iVar12 != 0) {
      return;
    }
    iVar12 = FUN_00053cd6(ppuVar9,param_3);
    if ((iVar12 == 0) || (*(int *)(iVar12 + 0x608) << 0x1f < 0)) {
      FUN_00054846(ppuVar9,"Invitation Request from unknown peer %02x:%02x:%02x:%02x:%02x:%02x",
                   (byte)*param_3,*(byte *)((int)param_3 + 1),*(byte *)((int)param_3 + 2),
                   *(byte *)((int)param_3 + 3),(byte)param_3[1],*(byte *)((int)param_3 + 5),ppuVar14
                  );
      iVar12 = FUN_00054ebc(ppuVar9,param_3,param_8,0,0,param_6 + 7,param_7 - 7,0);
      if (iVar12 == 0) {
        iVar12 = FUN_00053cd6(ppuVar9,param_3);
        if (iVar12 != 0) goto LAB_0005fc04;
        bVar3 = *(byte *)((int)param_3 + 5);
        bVar2 = (byte)*param_3;
        pcVar19 = "Reject Invitation Request from unknown peer %02x:%02x:%02x:%02x:%02x:%02x";
        bVar4 = (byte)param_3[1];
        bVar5 = *(byte *)((int)param_3 + 3);
        bVar24 = *(byte *)((int)param_3 + 2);
        bVar36 = *(byte *)((int)param_3 + 1);
      }
      else {
        bVar3 = *(byte *)((int)param_3 + 5);
        bVar2 = (byte)*param_3;
        pcVar19 = "Invitation Request add device failed %02x:%02x:%02x:%02x:%02x:%02x";
        bVar4 = (byte)param_3[1];
        bVar5 = *(byte *)((int)param_3 + 3);
        bVar24 = *(byte *)((int)param_3 + 2);
        bVar36 = *(byte *)((int)param_3 + 1);
      }
      ppuVar35 = (uint **)0x0;
      iVar13 = 1;
      FUN_00054846(ppuVar9,pcVar19,bVar2,bVar36,bVar24,bVar5,bVar4,bVar3);
    }
    else {
LAB_0005fc04:
      if ((local_960 == (int *)0x0) || (local_980 == 0)) {
        ppuVar35 = (uint **)0x0;
        iVar13 = 4;
        FUN_00054846(ppuVar9,
                     "Mandatory attribute missing in Invitation Request from %02x:%02x:%02x:%02x:%02x:%02x"
                     ,(byte)*param_3,*(byte *)((int)param_3 + 1),*(byte *)((int)param_3 + 2),
                     *(byte *)((int)param_3 + 3),(byte)param_3[1],*(byte *)((int)param_3 + 5),
                     ppuVar14);
      }
      else {
        if (local_96c == (byte *)0x0) {
          FUN_00054846(ppuVar9,
                       "Mandatory Invitation Flags attribute missing from Invitation Request");
          bVar36 = 1;
        }
        else {
          bVar36 = *local_96c & 1;
        }
        FUN_00059372(*ppuVar9 + 3,*ppuVar9 + 0x103,auStack_828);
        iVar13 = FUN_0005b58c(ppuVar9,auStack_828,iVar12,local_980,local_97c);
        if (iVar13 < 0) {
          FUN_00054846(ppuVar9,"No common channels found");
        }
        else {
          iVar15 = iVar12 + 0x1dc;
          FUN_000595b4(ppuVar9,"own channels",*ppuVar9 + 3);
          FUN_000595b4(ppuVar9,"own client channels",auStack_828);
          FUN_000595b4(ppuVar9,"peer channels",iVar15);
          FUN_000591b2(auStack_828,iVar15,apuStack_428);
          FUN_000595b4(ppuVar9,"intersection",apuStack_428);
          pcVar32 = (code *)(*ppuVar9)[0x23e];
          if (pcVar32 == (code *)0x0) {
            iVar13 = 1;
          }
          else {
            if (local_904 == 0) {
              uVar37 = 0xffffffff;
            }
            else {
              uVar37 = (uint)local_908;
            }
            iVar13 = (*pcVar32)((*ppuVar9)[0x22b],param_3,local_970,local_960,(int)local_960 + 6,
                                local_95c + -6,&local_9b4,&local_9ac,&local_9b0,bVar36,apuStack_428,
                                uVar37);
          }
          if (local_9b4 != 0) {
            FUN_000591b2(*ppuVar9 + 3,iVar15,apuStack_428);
            FUN_000595b4(ppuVar9,"intersection(GO)",apuStack_428);
            if (local_2c == (undefined1 *)0x0) {
              FUN_00054846(ppuVar9,"No common channels found (GO)");
              goto LAB_0005fd82;
            }
          }
          if (local_9b0 == (uint *)0x0) {
            FUN_00054846(ppuVar9,
                         "No forced channel from invitation processing - figure out best one to use"
                        );
            *(undefined1 *)(ppuVar9 + 0x20) = *(undefined1 *)((int)*ppuVar9 + 6);
            *(undefined1 *)((int)ppuVar9 + 0x81) = *(undefined1 *)((int)*ppuVar9 + 7);
            FUN_00054846(ppuVar9,"Own default op_class %d channel %d");
            if (local_984 != 0) {
              iVar15 = FUN_0005918a(*(undefined1 *)(local_984 + 3),*(undefined1 *)(local_984 + 4));
              FUN_00054846(ppuVar9,"Peer operating channel preference: %d MHz",iVar15);
              if ((iVar15 < 1) ||
                 (iVar15 = FUN_00059434(apuStack_428,*(undefined1 *)(local_984 + 3),
                                        *(undefined1 *)(local_984 + 4)), iVar15 == 0)) {
                FUN_00054846(ppuVar9,"Cannot use peer channel preference");
              }
              else {
                *(undefined1 *)(ppuVar9 + 0x20) = *(undefined1 *)(local_984 + 3);
                *(undefined1 *)((int)ppuVar9 + 0x81) = *(undefined1 *)(local_984 + 4);
                FUN_00054846(ppuVar9,"Use peer preference op_class %d channel %d");
              }
            }
            if (local_9b4 != 0) {
              iVar15 = FUN_00059434(apuStack_428,*(undefined1 *)(ppuVar9 + 0x20),
                                    *(undefined1 *)((int)ppuVar9 + 0x81));
              if (iVar15 == 0) {
                FUN_00054846(ppuVar9,
                             "Initially selected channel (op_class %d channel %d) not in channel intersection - try to reselect"
                             ,*(undefined1 *)(ppuVar9 + 0x20),*(undefined1 *)((int)ppuVar9 + 0x81));
                FUN_0005b954(ppuVar9,apuStack_428);
                FUN_00054846(ppuVar9,"Re-selection result: op_class %d channel %d",
                             *(undefined1 *)(ppuVar9 + 0x20),*(undefined1 *)((int)ppuVar9 + 0x81));
                iVar15 = FUN_00059434(apuStack_428,*(undefined1 *)(ppuVar9 + 0x20),
                                      *(undefined1 *)((int)ppuVar9 + 0x81));
                if (iVar15 == 0) {
                  FUN_00054846(ppuVar9,
                               "Peer does not support selected operating channel (reg_class=%u channel=%u)"
                               ,*(undefined1 *)(ppuVar9 + 0x20),*(undefined1 *)((int)ppuVar9 + 0x81)
                              );
                  goto LAB_0005fd82;
                }
              }
              else if (((local_9b4 != 0) && (-1 < *(int *)(iVar12 + 0x608) << 0x12)) &&
                      ((char)(*ppuVar9)[2] == '\0')) {
                FUN_00054846(ppuVar9,
                             "Try to reselect channel selection with peer information received; previously selected op_class %u channel %u"
                             ,*(undefined1 *)(ppuVar9 + 0x20),*(undefined1 *)((int)ppuVar9 + 0x81));
                FUN_0005b954(ppuVar9,apuStack_428);
              }
            }
            FUN_0005bd28(ppuVar9,local_9b4,iVar12,auStack_9a4);
            local_9b0 = (uint *)FUN_0005918a(*(undefined1 *)(ppuVar9 + 0x20),
                                             *(undefined1 *)((int)ppuVar9 + 0x81));
            if (-1 < (int)local_9b0) {
              FUN_00054846(ppuVar9,"Selected operating channel - %d MHz",local_9b0);
              if (iVar13 == 0) {
                local_9b6 = *(char *)(ppuVar9 + 0x20);
                ppuVar35 = apuStack_428;
                local_9b5 = *(char *)((int)ppuVar9 + 0x81);
              }
              else {
                ppuVar35 = (uint **)0x0;
              }
              goto LAB_0005fb7a;
            }
            FUN_00054846(ppuVar9,
                         "Unknown operational channel (country=%c%c reg_class=%u channel=%u)",
                         (char)**ppuVar9,*(undefined1 *)((int)*ppuVar9 + 1),
                         *(undefined1 *)(ppuVar9 + 0x20),*(undefined1 *)((int)ppuVar9 + 0x81));
          }
          else {
            FUN_00054846(ppuVar9,"Invitation processing forced frequency %d MHz");
            iVar12 = FUN_00059194(local_9b0,&local_9b6,&local_9b5);
            if (iVar12 < 0) {
              FUN_00054846(ppuVar9,"Unknown forced freq %d MHz from invitation_process()",local_9b0)
              ;
            }
            else {
              ppuVar35 = apuStack_428;
              iVar12 = FUN_00059434(ppuVar35,local_9b6,local_9b5);
              if (iVar12 != 0) {
                if (iVar13 != 0) {
                  ppuVar35 = (uint **)0x0;
                }
                goto LAB_0005fb7a;
              }
              FUN_00054846(ppuVar9,"forced freq %d MHz not in the supported channels intersection",
                           local_9b0);
            }
          }
        }
LAB_0005fd82:
        ppuVar35 = (uint **)0x0;
        iVar13 = 7;
      }
    }
LAB_0005fb7a:
    cVar26 = local_9b5;
    cVar18 = local_9b6;
    if ((local_9b4 == 0) || (iVar13 != 0)) {
      puVar17 = (undefined4 *)0x0;
    }
    else {
      puVar17 = &local_9ac;
      if ((((((char)local_9ac == '\0' && local_9ac._1_1_ == '\0') && local_9ac._2_1_ == '\0') &&
           local_9ac._3_1_ == '\0') && (char)local_9a8 == '\0') && local_9a8._1_1_ == '\0') {
        puVar17 = (undefined4 *)0x0;
      }
    }
    puVar39 = ppuVar9[399];
    if (puVar39 == (uint *)0x0) {
      uVar37 = 0;
    }
    else {
      if (puVar17 != (undefined4 *)0x0) {
        for (puVar33 = (uint *)0x0; puVar33 < ppuVar9[0x158]; puVar33 = (uint *)((int)puVar33 + 1))
        {
          uVar37 = ppuVar9[0x157][(int)puVar33];
          pvVar10 = (void *)FUN_00061884(uVar37);
          iVar12 = memcmp(pvVar10,puVar17,6);
          if ((iVar12 == 0) && (puVar30 = (uint *)FUN_00061002(uVar37), puVar30 != (uint *)0x0)) {
            puVar39 = puVar30;
            break;
          }
        }
      }
      uVar37 = puVar39[1];
    }
    if ((ppuVar9[0x198] != (uint *)0x0) && (uVar40 = ppuVar9[0x198][10], uVar40 != 0)) {
      uVar37 = uVar37 + *(int *)(uVar40 + 4);
    }
    iVar12 = FUN_00020e90(uVar37 + 1000);
    if (iVar12 != 0) {
      FUN_0005a710(iVar12,4,local_998);
      uVar38 = FUN_0005a760(iVar12);
      FUN_0005ab78(iVar12,iVar13);
      FUN_0005acdc(iVar12,0);
      if ((cVar18 != '\0') && (cVar26 != '\0')) {
        FUN_0005aa00(iVar12,*ppuVar9,cVar18);
      }
      if (puVar17 != (undefined4 *)0x0) {
        FUN_0005ad5c(iVar12,puVar17);
      }
      if (ppuVar35 != (uint **)0x0) {
        FUN_0005aaec(iVar12,*ppuVar9,ppuVar35);
      }
      FUN_0005a79c(iVar12,uVar38);
      if (puVar39 != (uint *)0x0) {
        FUN_0005fa94(iVar12,puVar39);
      }
      if ((ppuVar9[0x198] != (uint *)0x0) && (ppuVar9[0x198][10] != 0)) {
        FUN_0005fa94(iVar12);
      }
      if (((int)param_8 < 1) &&
         (_param_5 = (uint **)FUN_0005918a(*(undefined1 *)((int)*ppuVar9 + 3),(char)(*ppuVar9)[1]),
         (int)_param_5 < 0)) {
        pcVar19 = "Unknown regulatory class/channel";
      }
      else {
        ppuVar9[0x140] = (uint *)*param_3;
        *(short *)(ppuVar9 + 0x141) = (short)param_3[1];
        if (local_970 == (undefined4 *)0x0) {
          ppuVar9[0x143] = (uint *)0x0;
        }
        else {
          *(undefined4 *)((int)ppuVar9 + 0x506) = *local_970;
          uVar27 = *(undefined2 *)(local_970 + 1);
          ppuVar9[0x143] = (uint *)((int)ppuVar9 + 0x506);
          *(undefined2 *)((int)ppuVar9 + 0x50a) = uVar27;
        }
        if (local_960 == (int *)0x0) {
          ppuVar9[0x13f] = (uint *)0x0;
          ppuVar9[0x144] = (uint *)0x0;
          *(undefined2 *)(ppuVar9 + 0x145) = 0;
        }
        else {
          puVar39 = (uint *)(local_95c - 6);
          if (puVar39 < (uint *)0x21) {
            memcpy(ppuVar9 + 0x137,(void *)((int)local_960 + 6),(size_t)puVar39);
            ppuVar9[0x13f] = puVar39;
          }
          ppuVar9[0x144] = (uint *)*local_960;
          *(short *)(ppuVar9 + 0x145) = (short)local_960[1];
        }
        *(char *)((int)ppuVar9 + 0x516) = (char)iVar13;
        ppuVar9[0x146] = local_9b0;
        ppuVar9[0x123] = (uint *)0x9;
        iVar13 = FUN_00057b48(ppuVar9,_param_5,param_3,*ppuVar9 + 0x213,*ppuVar9 + 0x213,
                              *(undefined4 *)(iVar12 + 8),*(undefined4 *)(iVar12 + 4),0x32);
        if (-1 < iVar13) goto LAB_00060028;
        pcVar19 = "Failed to send Action frame";
      }
      FUN_00054846(ppuVar9,pcVar19);
    }
LAB_00060028:
    FUN_00020f40(iVar12);
    FUN_0005a078(auStack_9a4);
    return;
  case 4:
    local_1c = local_20;
    local_5a4[0] = (uint)*(byte *)((int)param_3 + 5);
    local_5a8 = (uint)(byte)param_3[1];
    local_5ac = (uint *)(uint)*(byte *)((int)param_3 + 3);
    local_5b0 = (uint *)(uint)*(byte *)((int)param_3 + 2);
    FUN_00054846(ppuVar9,"Received Invitation Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 (byte)*param_3,*(byte *)((int)param_3 + 1));
    puVar39 = (uint *)FUN_00053cd6(ppuVar9,param_3);
    if (puVar39 == (uint *)0x0) {
      bVar3 = *(byte *)((int)param_3 + 5);
      pcVar19 = "Ignore Invitation Response from unknown peer %02x:%02x:%02x:%02x:%02x:%02x";
      bVar2 = (byte)param_3[1];
      bVar4 = *(byte *)((int)param_3 + 3);
      bVar5 = *(byte *)((int)param_3 + 2);
      bVar24 = *(byte *)((int)param_3 + 1);
      bVar36 = (byte)*param_3;
    }
    else {
      puVar33 = ppuVar9[8];
      if (puVar33 == puVar39) {
        iVar12 = FUN_0005a148(param_6 + 6,param_7 - 6,&local_59c);
        if (iVar12 == 0) {
          if (local_584 == (uint *)0x0) {
            local_5a4[0] = (uint)*(byte *)((int)param_3 + 5);
            local_5a8 = (uint)(byte)param_3[1];
            local_5ac = (uint *)(uint)*(byte *)((int)param_3 + 3);
            local_5b0 = (uint *)(uint)*(byte *)((int)param_3 + 2);
            FUN_00054846(ppuVar9,
                         "Mandatory Status attribute missing in Invitation Response from %02x:%02x:%02x:%02x:%02x:%02x"
                         ,(byte)*param_3,*(byte *)((int)param_3 + 1));
            FUN_0005a078(&local_59c);
            goto LAB_000603d2;
          }
          if ((char)*local_584 == '\a') {
            if (((int)((uint)*(byte *)(ppuVar9 + 0xe) << 0x1e) < 0) &&
               (((uint)local_590 & 0xff) != (uint)(byte)puVar33[0x74])) {
              FUN_00054846(ppuVar9,"Unexpected Dialog Token %u (expected %u)");
              goto LAB_00060460;
            }
            if ((int)((uint)*(byte *)(ppuVar9 + 0xe) << 0x1f) < 0) {
              local_5b0 = (uint *)0x0;
              iVar12 = FUN_000596da(*ppuVar9 + 3,ppuVar9 + 0x20,(undefined1 *)((int)ppuVar9 + 0x81))
              ;
              if (iVar12 == 0) {
                *(byte *)(ppuVar9 + 0xe) = *(byte *)(ppuVar9 + 0xe) & 0xfe;
                (*(code *)(*ppuVar9)[0x230])((*ppuVar9)[0x22b]);
                (*(code *)(*ppuVar9)[0x232])((*ppuVar9)[0x22b]);
                FUN_00054886(ppuVar9,0xb);
                FUN_00054846(ppuVar9,
                             "Resend Invitation Request setting op_class %u channel %u as operating channel"
                             ,*(undefined1 *)(ppuVar9 + 0x20),*(undefined1 *)((int)ppuVar9 + 0x81));
                *(byte *)(ppuVar9 + 0xe) = *(byte *)(ppuVar9 + 0xe) | 2;
                FUN_00060118(ppuVar9,ppuVar9[8],ppuVar9[10],ppuVar9[0xd]);
                goto LAB_00060460;
              }
            }
          }
          ppuVar14 = ppuVar9 + 0x21;
          (*(code *)(*ppuVar9)[0x230])((*ppuVar9)[0x22b]);
          *(byte *)(ppuVar9 + 0xe) = *(byte *)(ppuVar9 + 0xe) & 0xfe;
          if (local_578 == (undefined1 *)0x0) {
            ppuVar35 = ppuVar14;
            if ((char)*local_584 == '\0') {
              local_5a4[0] = (uint)*(byte *)((int)param_3 + 5);
              local_5a8 = (uint)(byte)param_3[1];
              local_5ac = (uint *)(uint)*(byte *)((int)param_3 + 3);
              local_5b0 = (uint *)(uint)*(byte *)((int)param_3 + 2);
              FUN_00054846(ppuVar9,
                           "Mandatory Channel List attribute missing in Invitation Response from %02x:%02x:%02x:%02x:%02x:%02x"
                           ,(byte)*param_3,*(byte *)((int)param_3 + 1));
            }
          }
          else {
            local_5b0 = (uint *)((uint)local_574 & 0xff);
            iVar12 = FUN_0005b58c(ppuVar9,ppuVar14,puVar39);
            if (iVar12 < 0) {
              FUN_00054846(ppuVar9,"No common channels found");
LAB_00060460:
              FUN_0005a078(&local_59c);
              return;
            }
            ppuVar35 = apuStack_420;
            FUN_000591b2(ppuVar14,puVar39 + 0x77,apuStack_420);
          }
          if ((*ppuVar9)[0x240] != 0) {
            uVar40 = FUN_0005918a(*(undefined1 *)(ppuVar9 + 0x20),
                                  *(undefined1 *)((int)ppuVar9 + 0x81));
            uVar37 = 0;
            if (local_57c != 0) {
              uVar37 = FUN_0005918a(*(undefined1 *)(local_57c + 3),*(undefined1 *)(local_57c + 4));
              uVar37 = uVar37 & ~((int)uVar37 >> 0x1f);
            }
            FUN_0005bd28(ppuVar9,0,puVar39,&local_59c);
            local_5b0 = param_3;
            local_5ac = (uint *)(uVar40 & ~((int)uVar40 >> 0x1f));
            local_5a8 = uVar37;
            (*(code *)(*ppuVar9)[0x240])((*ppuVar9)[0x22b],(char)*local_584,local_568,ppuVar35);
          }
          FUN_0005a078(&local_59c);
          FUN_00054a40(ppuVar9);
          FUN_00054886(ppuVar9,0);
          ppuVar9[8] = (uint *)0x0;
          return;
        }
        goto LAB_000603d2;
      }
      bVar3 = *(byte *)((int)param_3 + 5);
      pcVar19 = "Ignore unexpected Invitation Response from peer %02x:%02x:%02x:%02x:%02x:%02x";
      bVar2 = (byte)param_3[1];
      bVar4 = *(byte *)((int)param_3 + 3);
      bVar5 = *(byte *)((int)param_3 + 2);
      bVar24 = *(byte *)((int)param_3 + 1);
      bVar36 = (byte)*param_3;
    }
    local_5a4[0] = (uint)bVar3;
    local_5a8 = (uint)bVar2;
    local_5ac = (uint *)(uint)bVar4;
    local_5b0 = (uint *)(uint)bVar5;
    FUN_00054846(ppuVar9,pcVar19,bVar36,bVar24);
LAB_000603d2:
    (*(code *)(*ppuVar9)[0x230])((*ppuVar9)[0x22b]);
    return;
  case 5:
    local_1a0 = param_8;
    local_1a4 = (uint)*(byte *)((int)param_3 + 5);
    local_1a8 = (uint)(byte)param_3[1];
    local_1ac = (undefined4 *)(uint)*(byte *)((int)param_3 + 3);
    local_1b0 = (uint)*(byte *)((int)param_3 + 2);
    FUN_00054846(ppuVar9,
                 "Received Device Discoverability Request from %02x:%02x:%02x:%02x:%02x:%02x (freq=%d)"
                 ,(byte)*param_3,*(byte *)((int)param_3 + 1));
    iVar12 = FUN_0005a148(param_6 + 6,param_7 - 6,&local_194);
    if (iVar12 != 0) {
      return;
    }
    if ((local_188 & 0xff) == 0) {
      pcVar19 = "Invalid Dialog Token 0 (must be nonzero) in Device Discoverability Request";
    }
    else {
      puVar39 = (uint *)0x0;
      if (local_148 != 0) {
        for (; puVar39 < ppuVar9[0x158]; puVar39 = (uint *)((int)puVar39 + 1)) {
          iVar12 = FUN_0006179a(ppuVar9[0x157][(int)puVar39],local_148,param_3,param_8);
          if (iVar12 == 0) {
            FUN_00054846(ppuVar9,"Scheduled GO Discoverability Request for the target device");
            *(undefined1 *)((int)ppuVar9 + 0x56e) = (undefined1)local_188;
            *(uint *)((int)ppuVar9 + 0x56f) = *param_3;
            uVar37 = param_3[1];
            ppuVar9[0x15e] = (uint *)param_8;
            *(short *)((int)ppuVar9 + 0x573) = (short)uVar37;
            goto LAB_00060b94;
          }
        }
        FUN_00054846(ppuVar9,
                     "Requested client was not found in any group or did not support client discoverability"
                    );
        local_1b0 = 5;
        goto LAB_00060b46;
      }
      pcVar19 = "P2P Device ID attribute missing from Device Discoverability Request";
    }
    FUN_00054846(ppuVar9,pcVar19);
    local_1b0 = 4;
LAB_00060b46:
    FUN_000608a8(ppuVar9,local_188 & 0xff,param_3,param_8);
LAB_00060b94:
    FUN_0005a078(&local_194);
    return;
  case 6:
    local_1c = local_20;
    local_1a4 = (uint)*(byte *)((int)param_3 + 5);
    local_1a8 = (uint)(byte)param_3[1];
    local_1ac = (undefined4 *)(uint)*(byte *)((int)param_3 + 3);
    local_1b0 = (uint)*(byte *)((int)param_3 + 2);
    FUN_00054846(ppuVar9,
                 "Received Device Discoverability Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 (byte)*param_3,*(byte *)((int)param_3 + 1));
    puVar39 = ppuVar9[0x159];
    if (puVar39 != (uint *)0x0) {
      iVar12 = memcmp(param_3,puVar39 + 8,6);
      if (iVar12 == 0) {
        iVar12 = FUN_0005a148(param_6 + 6,param_7 - 6,&local_19c);
        if (iVar12 != 0) {
          return;
        }
        if (local_184 == (char *)0x0) {
LAB_00060c24:
          FUN_0005a078(&local_19c);
          return;
        }
        if (local_190 != (char)puVar39[0x74]) {
          FUN_00054846(ppuVar9,
                       "Ignore Device Discoverability Response with unexpected dialog token %u (expected %u)"
                      );
          goto LAB_00060c24;
        }
        cVar18 = *local_184;
        FUN_0005a078(&local_19c);
        FUN_00054846(ppuVar9,"Device Discoverability Response status %u",cVar18);
        puVar33 = ppuVar9[7];
        if (((puVar33 != (uint *)0x0) &&
            (iVar12 = memcmp(ppuVar9 + 0x15a,puVar33 + 8,6), iVar12 == 0)) &&
           (iVar12 = memcmp((void *)((int)puVar33 + 0x1ba),puVar39 + 8,6), iVar12 == 0)) {
          if (cVar18 == '\0') {
            FUN_00054846(ppuVar9,"Client discoverability request succeeded");
            if (ppuVar9[1] == (uint *)0x2) {
              FUN_00054886(ppuVar9,3);
              (*(code *)(*ppuVar9)[0x230])((*ppuVar9)[0x22b]);
            }
            uVar38 = 0;
          }
          else {
            FUN_00054846(ppuVar9,"Client discoverability request failed");
            uVar38 = 500000;
          }
          FUN_000548e4(ppuVar9,0,uVar38);
          return;
        }
        pcVar19 = "No pending operation with the client discoverability peer anymore";
        goto LAB_00060c0c;
      }
    }
    pcVar19 = "Ignore unexpected Device Discoverability Response";
LAB_00060c0c:
    FUN_00054846(ppuVar9,pcVar19);
    return;
  case 7:
    break;
  case 8:
    local_20 = local_1c;
    local_24 = (uint **)uVar38;
    local_1c8 = FUN_0005a148(param_6 + 6,param_7 - 6,&local_1a4);
    puVar17 = local_58;
    if (local_1c8 != 0) {
      return;
    }
    puVar39 = ppuVar9[0x17f];
    if (puVar39 != (uint *)0x0) {
      if (local_18c == (byte *)0x0) {
        pcVar19 = "P2PS PD Response missing status";
      }
      else if (local_5c == 0) {
        pcVar19 = "P2PS PD Response missing adv_id";
      }
      else if (local_58 == (undefined4 *)0x0) {
        pcVar19 = "P2PS PD Response missing adv_mac";
      }
      else if (local_194 == 0) {
        pcVar19 = "P2PS PD Response missing capability";
      }
      else if (local_13c == 0) {
        pcVar19 = "P2PS PD Response missing p2p_device_info";
      }
      else if (local_4c == 0) {
        pcVar19 = "P2PS PD Response missing session_id";
      }
      else if (local_48 == (undefined1 *)0x0) {
        pcVar19 = "P2PS PD Response missing session_mac";
      }
      else if (local_44 == 0) {
        pcVar19 = "P2PS PD Response missing feature_cap";
      }
      else {
        FUN_0005dce0();
        uVar43 = FUN_0005dce0(extraout_r2_00);
        if (extraout_r3 == puVar39[3]) {
          iVar12 = memcmp(puVar39 + 5,(void *)((ulonglong)uVar43 >> 0x20),6);
          if (iVar12 == 0) {
            if ((uint)uVar43 == puVar39[2]) {
              iVar12 = memcmp((void *)((int)puVar39 + 0x1a),puVar17,6);
              if (iVar12 == 0) {
                if (local_188 == 0) {
                  if (*local_18c == 0) {
                    if ((local_60 == (byte *)0x0) == (local_3c != 0)) goto LAB_0005f304;
                    pcVar19 =
                    "Ignore malformed PD Response - either conn_cap or persistent group should be present"
                    ;
                  }
                  else if (local_3c == 0) {
LAB_0005f304:
                    if (local_60 == (byte *)0x0) {
                      if (local_3c != 0) {
                        bVar42 = false;
                        uVar37 = 0;
                        goto LAB_0005f326;
                      }
                      bVar42 = false;
LAB_0005f330:
                      if (local_3c == 0 && !bVar42) goto LAB_0005f35a;
                    }
                    else {
                      bVar42 = *local_60 == 4;
                      uVar37 = (uint)(*local_60 == 2);
                      if (((local_3c == 0) && (!bVar42)) && (uVar37 == 0)) {
                        goto LAB_0005f330;
                      }
LAB_0005f326:
                      if (local_180 == 0) {
                        pcVar19 = "P2PS PD Response missing channel_list";
                        goto LAB_0005f248;
                      }
                      bVar1 = local_3c == 0;
                      local_3c = uVar37;
                      if (bVar1) goto LAB_0005f330;
                    }
                    if (local_178 == 0) {
                      pcVar19 = "P2PS PD Response missing config_timeout";
                    }
                    else {
                      if (!bVar42) {
LAB_0005f35a:
                        bVar36 = *local_18c;
                        goto LAB_0005f35e;
                      }
                      if (local_160 == 0) {
                        pcVar19 = "P2PS PD Response missing group_id";
                      }
                      else if (local_174 == (undefined4 *)0x0) {
                        pcVar19 = "P2PS PD Response missing intended_addr";
                      }
                      else {
                        if (local_184 != (char *)0x0) goto LAB_0005f35a;
                        pcVar19 = "P2PS PD Response missing operating_channel";
                      }
                    }
                  }
                  else {
                    pcVar19 =
                    "Ignore malformed PD Response - persistent group is present, but the status isn\'t success"
                    ;
                  }
                }
                else {
                  pcVar19 = "Ignore malformed PD Response - unexpected Listen Channel";
                }
              }
              else {
                pcVar19 = "Ignore PD Response with unexpected Advertisement MAC";
              }
            }
            else {
              pcVar19 = "Ignore PD Response with unexpected Advertisement ID";
            }
          }
          else {
            pcVar19 = "Ignore PD Response with unexpected Session MAC";
          }
        }
        else {
          pcVar19 = "Ignore PD Response with unexpected Session ID";
        }
      }
LAB_0005f248:
      FUN_00054846(ppuVar9,pcVar19);
LAB_0005f24e:
      FUN_0005a078(&local_1a4);
      return;
    }
    if (local_18c != (byte *)0x0) goto LAB_0005f35a;
    bVar36 = 0;
LAB_0005f35e:
    puVar17 = local_174;
    if (local_58 == (undefined4 *)0x0) {
      local_1ac = local_58;
      local_1a8._0_2_ = 0;
    }
    else {
      local_1ac = (undefined4 *)*local_58;
      local_1a8._0_2_ = *(undefined2 *)(local_58 + 1);
    }
    local_1cc = 0;
    if (local_5c != 0) {
      local_1cc = FUN_0005dce0();
    }
    if (local_60 == (byte *)0x0) {
      uVar37 = 1;
    }
    else {
      uVar37 = (uint)*local_60;
      if (uVar37 == 2) {
        uVar37 = 4;
      }
      else if (uVar37 == 4) {
        uVar37 = 2;
      }
    }
    local_200 = (uint)local_100;
    local_204 = (uint)*(byte *)((int)param_3 + 5);
    local_208 = (uint)(byte)param_3[1];
    local_20c = (undefined4 *)(uint)*(byte *)((int)param_3 + 3);
    local_210 = (undefined4 **)(uint)*(byte *)((int)param_3 + 2);
    FUN_00054846(ppuVar9,
                 "Received Provision Discovery Response from %02x:%02x:%02x:%02x:%02x:%02x with config methods 0x%x"
                 ,(byte)*param_3,*(byte *)((int)param_3 + 1));
    iVar12 = FUN_00053cd6(ppuVar9,param_3);
    if ((iVar12 == 0) || (*(short *)(iVar12 + 0x604) == 0)) {
      local_204 = (uint)*(byte *)((int)param_3 + 5);
      local_208 = (uint)(byte)param_3[1];
      local_20c = (undefined4 *)(uint)*(byte *)((int)param_3 + 3);
      local_210 = (undefined4 **)(uint)*(byte *)((int)param_3 + 2);
      FUN_00054846(ppuVar9,
                   "Ignore Provision Discovery Response from %02x:%02x:%02x:%02x:%02x:%02x with no pending request"
                   ,(byte)*param_3,*(byte *)((int)param_3 + 1));
      goto LAB_0005f24e;
    }
    if (local_19c != 0) {
      FUN_00020f40(*(undefined4 *)(iVar12 + 0x1a8));
      uVar38 = FUN_00020fc0(local_19c);
      *(undefined4 *)(iVar12 + 0x1a8) = uVar38;
    }
    if (*(char *)(iVar12 + 0x1d0) != local_198) {
      FUN_00054846(ppuVar9,
                   "Ignore Provision Discovery Response with unexpected Dialog Token %u (expected %u)"
                  );
      goto LAB_0005f24e;
    }
    if (ppuVar9[0x123] == (uint *)0x6) {
      *(undefined4 *)((int)ppuVar9 + 0x5d9) = 0;
      *(undefined2 *)((int)ppuVar9 + 0x5dd) = 0;
      ppuVar9[0x123] = (uint *)0x0;
    }
    local_1c4 = 0;
    if (ppuVar9[0x17f] != (uint *)0x0) {
      local_1c4 = (byte)*ppuVar9[0x17f] & 1;
    }
    uVar7 = *(ushort *)(iVar12 + 0x604);
    uVar40 = (uint)uVar7;
    if ((*(char *)(ppuVar9 + 0x176) != '\0') &&
       (iVar13 = memcmp((undefined1 *)((int)ppuVar9 + 0x5d9),param_3,6), iVar13 == 0)) {
      FUN_0005e248(ppuVar9);
    }
    if (local_100 == uVar40) {
      *(uint *)(iVar12 + 0x608) = *(uint *)(iVar12 + 0x608) & 0xffdfff9f;
      if ((uVar7 & 8) == 0) {
        if ((uVar7 & 0x100) == 0) {
          uVar29 = uVar40 & 0x1000;
          if ((uVar7 & 0x1000) != 0) {
            local_204 = (uint)*(byte *)((int)param_3 + 5);
            uVar29 = 8;
            local_208 = (uint)(byte)param_3[1];
            local_20c = (undefined4 *)(uint)*(byte *)((int)param_3 + 3);
            local_210 = (undefined4 **)(uint)*(byte *)((int)param_3 + 2);
            FUN_00054846(ppuVar9,"Peer %02x:%02x:%02x:%02x:%02x:%02x accepted P2PS PIN",
                         (byte)*param_3,*(byte *)((int)param_3 + 1));
            *(uint *)(iVar12 + 0x608) = *(uint *)(iVar12 + 0x608) | 0x200000;
          }
        }
        else {
          local_204 = (uint)*(byte *)((int)param_3 + 5);
          uVar29 = 1;
          local_208 = (uint)(byte)param_3[1];
          local_20c = (undefined4 *)(uint)*(byte *)((int)param_3 + 3);
          local_210 = (undefined4 **)(uint)*(byte *)((int)param_3 + 2);
          FUN_00054846(ppuVar9,
                       "Peer %02x:%02x:%02x:%02x:%02x:%02x accepted to write our PIN using keypad",
                       (byte)*param_3,*(byte *)((int)param_3 + 1));
          *(uint *)(iVar12 + 0x608) = *(uint *)(iVar12 + 0x608) | 0x40;
        }
      }
      else {
        local_204 = (uint)*(byte *)((int)param_3 + 5);
        uVar29 = 5;
        local_208 = (uint)(byte)param_3[1];
        local_20c = (undefined4 *)(uint)*(byte *)((int)param_3 + 3);
        local_210 = (undefined4 **)(uint)*(byte *)((int)param_3 + 2);
        FUN_00054846(ppuVar9,"Peer %02x:%02x:%02x:%02x:%02x:%02x accepted to show a PIN on display",
                     (byte)*param_3,*(byte *)((int)param_3 + 1));
        *(uint *)(iVar12 + 0x608) = *(uint *)(iVar12 + 0x608) | 0x20;
      }
      if ((bVar36 == 0) || (bVar36 == 0xc)) {
        if (ppuVar9[0x17f] == (uint *)0x0) {
          if (1 < bVar36) {
            if (bVar36 == 0xc) goto LAB_0005f832;
            goto LAB_0005f7e2;
          }
        }
        else {
          *(undefined4 *)(iVar12 + 0x5dc) = 0;
          if ((local_180 != 0) && ((undefined4 **)((uint)local_17c & 0xff) != (undefined4 **)0x0)) {
            local_210 = (undefined4 **)((uint)local_17c & 0xff);
            iVar13 = FUN_0005b58c(ppuVar9,ppuVar9 + 0x21,iVar12);
            if (iVar13 < 0) {
              FUN_00054846(ppuVar9,"P2PS PD Response - no common channels");
            }
          }
          if (local_184 != (char *)0x0) {
            iVar13 = FUN_00059434(ppuVar9 + 0x21,local_184[3],local_184[4]);
            if ((iVar13 == 0) ||
               (iVar13 = FUN_00059434(iVar12 + 0x1dc,local_184[3],local_184[4]), iVar13 == 0)) {
              FUN_00054846(ppuVar9,"P2PS PD Response - invalid operating channel");
            }
            else {
              uVar38 = FUN_0005918a(local_184[3],local_184[4]);
              *(undefined4 *)(iVar12 + 0x5dc) = uVar38;
            }
          }
          if ((*ppuVar9)[0x248] != 0) {
            if (uVar37 == 4) {
              iVar13 = FUN_0005bc04(ppuVar9,iVar12,(int)&local_1b0 + 3);
              if (iVar13 < 0) {
                FUN_00054846(ppuVar9,"P2PS PD channel selection failed");
              }
              local_1c8 = FUN_0005918a(*(undefined1 *)(ppuVar9 + 0x20),
                                       *(undefined1 *)((int)ppuVar9 + 0x81));
              local_1c8 = local_1c8 & ~((int)local_1c8 >> 0x1f);
            }
            local_1c0 = (code *)(*ppuVar9)[0x248];
            local_210 = (undefined4 **)(ppuVar9[0x17f] + 5);
            local_204 = ppuVar9[0x17f][3];
            local_1b8 = local_38;
            local_1b4 = local_44;
            if (local_160 == 0) {
              iStack_1d4 = 0;
              local_1d8 = 0;
            }
            else {
              local_1d8 = local_160 + 6;
              iStack_1d4 = local_15c + -6;
            }
            local_20c = puVar17;
            local_1e0 = local_40;
            local_1dc = (int *)local_1c8;
            local_1e4 = local_44;
            local_1ec = (int *)0x0;
            local_1e8 = 0;
            local_1f4 = local_34;
            local_1f0 = (int *)0x1;
            uStack_1f8 = local_38;
            local_208 = local_1cc;
            local_200 = uVar37;
            local_1fc = uVar29;
            local_1bc = local_204;
            (*local_1c0)((*ppuVar9)[0x22b],bVar36,param_3,&local_1ac);
          }
          FUN_0005e294(ppuVar9);
        }
        if (bVar36 != 1) {
          if (bVar36 == 0) goto LAB_0005f88a;
          goto LAB_0005f832;
        }
LAB_0005f6e2:
        pcVar32 = (code *)(*ppuVar9)[0x247];
        if (pcVar32 != (code *)0x0) {
          local_210 = (undefined4 **)0x0;
          (*pcVar32)((*ppuVar9)[0x22b],iVar12 + 0x20,0);
        }
        if ((local_68 == 0) || (local_64 == (code *)0x0)) {
          pcVar32 = (code *)(*ppuVar9)[0x23d];
          if (pcVar32 != (code *)0x0) {
            local_20c = (undefined4 *)0x0;
            local_210 = &local_1ac;
            (*pcVar32)((*ppuVar9)[0x22b],param_3,4,local_1cc);
          }
LAB_0005f88a:
          *(ushort *)(iVar12 + 0x606) = local_100;
          if (local_174 != (undefined4 *)0x0) {
            *(undefined4 *)(iVar12 + 0x1b4) = *local_174;
            *(undefined2 *)(iVar12 + 0x1b8) = *(undefined2 *)(local_174 + 1);
          }
          FUN_0005a078(&local_1a4);
          goto LAB_0005f514;
        }
        local_1c0 = local_64;
        local_1c8 = (int)local_64 * 2 + 1;
        puVar17 = malloc(local_1c8);
        if (puVar17 != (undefined4 *)0x0) {
          FUN_00020178(local_68,local_1c0,puVar17,local_1c8);
          pcVar32 = (code *)(*ppuVar9)[0x23d];
          if (pcVar32 != (code *)0x0) {
            local_210 = &local_1ac;
            local_20c = puVar17;
            (*pcVar32)((*ppuVar9)[0x22b],param_3,4,local_1cc);
          }
          free(puVar17);
          goto LAB_0005f88a;
        }
      }
      else {
        if (bVar36 < 2) {
          if (bVar36 == 1) goto LAB_0005f6e2;
        }
        else {
LAB_0005f7e2:
          puVar39 = ppuVar9[0x17f];
          if (puVar39 != (uint *)0x0) {
            pcVar32 = (code *)(*ppuVar9)[0x248];
            if (pcVar32 != (code *)0x0) {
              local_1d8 = 0;
              iStack_1d4 = 0;
              local_210 = (undefined4 **)(puVar39 + 5);
              local_1f4 = 0;
              local_1f0 = (int *)0x1;
              local_1e0 = 0;
              local_1dc = (int *)0x0;
              local_1e8 = 0;
              local_1e4 = 0;
              local_1ec = (int *)0x0;
              local_1fc = 0;
              uStack_1f8 = 0;
              local_200 = 0;
              local_204 = puVar39[3];
              local_20c = puVar17;
              local_208 = local_1cc;
              (*pcVar32)((*ppuVar9)[0x22b],bVar36,param_3,&local_1ac);
            }
            FUN_0005e294(ppuVar9);
          }
        }
LAB_0005f832:
        FUN_00054846(ppuVar9,"Peer rejected our Provision Discovery Request");
        pcVar32 = (code *)(*ppuVar9)[0x23d];
        if (pcVar32 != (code *)0x0) {
          local_20c = (undefined4 *)0x0;
          local_210 = &local_1ac;
          (*pcVar32)((*ppuVar9)[0x22b],param_3,2,local_1cc);
        }
      }
      FUN_0005a078(&local_1a4);
      FUN_0005e294(ppuVar9);
    }
    else {
      FUN_00054846(ppuVar9,
                   "Peer rejected our Provision Discovery Request (received config_methods 0x%x expected 0x%x"
                   ,(uint)local_100,uVar40);
      pcVar32 = (code *)(*ppuVar9)[0x23d];
      if (pcVar32 != (code *)0x0) {
        local_20c = (undefined4 *)0x0;
        local_210 = &local_1ac;
        (*pcVar32)((*ppuVar9)[0x22b],param_3,2,local_1cc);
      }
      uVar29 = 0;
      FUN_0005a078(&local_1a4);
      FUN_0005e294(ppuVar9);
      uVar40 = 0;
    }
LAB_0005f514:
    *(undefined2 *)(iVar12 + 0x604) = 0;
    (*(code *)(*ppuVar9)[0x230])((*ppuVar9)[0x22b]);
    if (*(int *)(iVar12 + 0x608) << 0xe < 0) {
      local_204 = (uint)*(byte *)(iVar12 + 0x25);
      local_208 = (uint)*(byte *)(iVar12 + 0x24);
      local_20c = (undefined4 *)(uint)*(byte *)(iVar12 + 0x23);
      local_210 = (undefined4 **)(uint)*(byte *)(iVar12 + 0x22);
      FUN_00054846(ppuVar9,
                   "Start GO Neg after the PD-before-GO-Neg workaround with %02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)(iVar12 + 0x20),*(undefined1 *)(iVar12 + 0x21));
      *(uint *)(iVar12 + 0x608) = *(uint *)(iVar12 + 0x608) & 0xfffdffff;
      FUN_0005b6c0(ppuVar9,iVar12);
      return;
    }
    pcVar32 = (code *)(*ppuVar9)[0x23c];
    if (pcVar32 == (code *)0x0) goto LAB_0005f8fa;
    if (bVar36 == 0) {
      if (local_1cc != 0) {
        if (local_1c4 == 0) goto LAB_0005f8fa;
        bVar42 = uVar29 == 5;
        goto LAB_0005f8ee;
      }
    }
    else {
      if ((local_1c4 == 0) || (bVar36 != 1)) goto LAB_0005f8fa;
      bVar42 = uVar29 == 1;
LAB_0005f8ee:
      if (!bVar42) goto LAB_0005f8fa;
    }
    (*pcVar32)((*ppuVar9)[0x22b],param_3,uVar40);
LAB_0005f8fa:
    if (ppuVar9[1] == (uint *)0xa) {
      FUN_000554a4(ppuVar9,0);
      FUN_00056cf4(ppuVar9);
      return;
    }
    return;
  default:
    pcVar19 = "Unsupported P2P Public Action frame type %d";
LAB_00057e9c:
    FUN_00054846(ppuVar9,pcVar19);
    return;
  }
  _param_5 = param_8;
  local_20 = local_1c;
  local_24 = (uint **)uVar38;
  local_5c4 = (uint *)0x0;
  local_5bc = (uint *)0x0;
  local_5c0 = (uint **)((uint)local_5c0._2_2_ << 0x10);
  local_5b8 = (uint **)((uint)local_5b8 & 0xffff0000);
  local_5cc = (uint)local_5cc._2_2_ << 0x10;
  local_5f4 = FUN_0005a148(param_6 + 6,param_7 - 6,local_5a4);
  if (local_5f4 != 0) {
    return;
  }
  local_634 = param_8;
  local_638 = (uint)local_500;
  local_63c = (uint **)(uint)*(byte *)((int)param_3 + 5);
  local_640 = (uint **)(uint)(byte)param_3[1];
  local_644 = (uint **)(uint)*(byte *)((int)param_3 + 3);
  local_648 = (uint **)(uint)*(byte *)((int)param_3 + 2);
  FUN_00054846(ppuVar9,
               "Received Provision Discovery Request from %02x:%02x:%02x:%02x:%02x:%02x with config methods 0x%x (freq=%d)"
               ,(byte)*param_3,*(byte *)((int)param_3 + 1));
  local_5e8 = local_574;
  iVar12 = FUN_00053cd6(ppuVar9,param_3);
  if ((iVar12 == 0) || (*(int *)(iVar12 + 0x608) << 0x1f < 0)) {
    local_63c = (uint **)(uint)*(byte *)((int)param_3 + 5);
    local_640 = (uint **)(uint)(byte)param_3[1];
    local_644 = (uint **)(uint)*(byte *)((int)param_3 + 3);
    local_648 = (uint **)(uint)*(byte *)((int)param_3 + 2);
    FUN_00054846(ppuVar9,
                 "Provision Discovery Request from unknown peer %02x:%02x:%02x:%02x:%02x:%02x",
                 (byte)*param_3,*(byte *)((int)param_3 + 1));
    local_63c = (uint **)0x0;
    local_648 = (uint **)0x0;
    local_644 = (uint **)(param_6 + 7);
    local_640 = (uint **)(param_7 - 7);
    iVar13 = FUN_00054ebc(ppuVar9,param_3,param_8,0);
    if (iVar13 != 0) {
      local_63c = (uint **)(uint)*(byte *)((int)param_3 + 5);
      local_640 = (uint **)(uint)(byte)param_3[1];
      local_644 = (uint **)(uint)*(byte *)((int)param_3 + 3);
      local_648 = (uint **)(uint)*(byte *)((int)param_3 + 2);
      FUN_00054846(ppuVar9,
                   "Provision Discovery Request add device failed %02x:%02x:%02x:%02x:%02x:%02x",
                   (byte)*param_3,*(byte *)((int)param_3 + 1));
LAB_0005e3a0:
      uVar37 = 1;
      puVar39 = (uint *)0x2;
      local_600 = (uint **)0x0;
      local_5f8 = (uint **)0x0;
      goto LAB_0005e3b4;
    }
    iVar12 = FUN_00053cd6(ppuVar9,param_3);
    if (iVar12 != 0) goto LAB_0005e45c;
    local_63c = (uint **)(uint)*(byte *)((int)param_3 + 5);
    puVar39 = (uint *)0x2;
    local_640 = (uint **)(uint)(byte)param_3[1];
    local_644 = (uint **)(uint)*(byte *)((int)param_3 + 3);
    local_648 = (uint **)(uint)*(byte *)((int)param_3 + 2);
    FUN_00054846(ppuVar9,"Provision Discovery device not found %02x:%02x:%02x:%02x:%02x:%02x",
                 (byte)*param_3,*(byte *)((int)param_3 + 1));
    ppuVar14 = (uint **)0x0;
    ppuVar35 = (uint **)0x0;
    local_604 = (uint **)0x0;
    local_600 = (uint **)0x0;
    local_5f8 = (uint **)0x0;
    uVar37 = 1;
    goto LAB_0005e404;
  }
  if (local_59c != 0) {
    FUN_00020f40(*(undefined4 *)(iVar12 + 0x1a8));
    uVar38 = FUN_00020fc0(local_59c);
    *(undefined4 *)(iVar12 + 0x1a8) = uVar38;
  }
LAB_0005e45c:
  local_5fc = local_45c;
  if (local_45c == (byte *)0x0) {
    local_604 = (uint **)(local_500 & 0x188);
    if ((local_500 & 0x188) == 0) {
      FUN_00054846(ppuVar9,"Unsupported Config Methods in Provision Discovery Request");
      uVar40 = 1;
      local_600 = local_604;
      local_5f8 = local_604;
      goto LAB_0005e48c;
    }
    if (local_560 != (uint **)0x0) {
      puVar39 = (uint *)0x0;
      while ((puVar39 < ppuVar9[0x158] &&
             (iVar13 = FUN_00061986(ppuVar9[0x157][(int)puVar39],local_560,local_55c), iVar13 == 0))
            ) {
        puVar39 = (uint *)((int)puVar39 + 1);
      }
      if (ppuVar9[0x158] == puVar39) {
        FUN_00054846(ppuVar9,"PD request for unknown P2P Group ID - reject");
        goto LAB_0005e3a0;
      }
    }
    uVar40 = 1;
    local_600 = (uint **)0x0;
    local_5f8 = (uint **)0x0;
    goto LAB_0005e49e;
  }
  local_5f8 = (uint **)FUN_0005dce0(local_45c);
  ppuVar14 = local_448;
  local_600 = local_44c;
  if (local_44c == (uint **)0x0) {
    FUN_00054846(ppuVar9,"Not P2PS PD Request. Missing %s","session_id");
    goto LAB_0005e5d2;
  }
  if (local_448 == (uint **)0x0) {
    FUN_00054846(ppuVar9,"Not P2PS PD Request. Missing %s","session_mac");
    local_600 = local_448;
    goto LAB_0005e5d2;
  }
  local_604 = local_458;
  if (local_458 == (uint **)0x0) {
    uVar37 = 1;
    FUN_00054846(ppuVar9,"Not P2PS PD Request. Missing %s","adv_mac");
    puVar39 = (uint *)0x4;
    local_600 = local_604;
    ppuVar35 = local_604;
    ppuVar14 = local_604;
    goto LAB_0005e404;
  }
  if (local_594 == (byte *)0x0) {
    pcVar19 = "capability";
    goto LAB_0005e602;
  }
  if (local_53c == 0) {
    pcVar19 = "p2p_device_info";
    goto LAB_0005e602;
  }
  local_5fc = local_444;
  if (local_444 == (byte *)0x0) {
    FUN_00054846(ppuVar9,"Not P2PS PD Request. Missing %s","feature_cap");
LAB_0005e62a:
    local_600 = (uint **)0x0;
    goto LAB_0005e5d2;
  }
  local_5f0 = local_58c;
  if ((local_58c != (byte *)0x0) && (*local_58c != 0xc)) goto LAB_0005e718;
  if (local_460 == (byte *)0x0) {
    pcVar19 = "conn_cap";
    goto LAB_0005e602;
  }
  if (local_440 < 2) {
    pcVar19 = "P2PS: Invalid feature capability len";
LAB_0005e64c:
    FUN_00054846(ppuVar9,pcVar19);
    goto LAB_0005e62a;
  }
  uVar40 = (uint)*local_460;
  switch(*local_460) {
  case 1:
    uVar31 = uVar40;
    uVar37 = uVar40;
    uVar29 = uVar40;
    break;
  case 2:
    uVar40 = 1;
    uVar31 = 0;
    uVar37 = 1;
    uVar29 = 0;
    break;
  default:
    pcVar19 = "Invalid P2PS PD connection capability";
    goto LAB_0005e64c;
  case 4:
    uVar29 = 0;
    uVar40 = 0;
    goto LAB_0005e692;
  case 5:
  case 6:
    uVar29 = 1;
    uVar40 = 1;
LAB_0005e692:
    uVar31 = 1;
    uVar37 = 0;
  }
  if (local_43c == (void *)0x0) {
    if (uVar31 != 0) {
LAB_0005e6ae:
      if (local_560 != (uint **)0x0) goto LAB_0005f20a;
      pcVar19 = "group_id";
      ppuVar14 = local_560;
      goto LAB_0005e6bc;
    }
LAB_0005e6da:
    if (uVar40 != 0) goto LAB_0005e6dc;
LAB_0005e6e4:
    if ((uVar29 != 0) && (local_578 == (undefined1 *)0x0)) {
      FUN_00054846(ppuVar9,"Not P2PS PD Request. Missing %s","config_timeout");
      uVar37 = uVar29;
LAB_0005e6fa:
      local_600 = (uint **)0x0;
      goto LAB_0005e5d6;
    }
    if ((uVar37 != 0) && (local_588 == 0)) {
      FUN_00054846(ppuVar9,"Not P2PS PD Request. Missing %s","listen_channel");
      goto LAB_0005e6fa;
    }
LAB_0005e718:
    local_5c4 = *ppuVar14;
    local_5c0 = (uint **)CONCAT22(local_5c0._2_2_,*(undefined2 *)(ppuVar14 + 1));
    local_5bc = *local_604;
    local_5b8 = (uint **)CONCAT22(local_5b8._2_2_,*(undefined2 *)(local_604 + 1));
    local_600 = (uint **)FUN_0005dce0(local_600);
    if (local_460 == (byte *)0x0) {
      uVar40 = 1;
    }
    else {
      uVar40 = (uint)*local_460;
    }
    if (((local_5f0 == (byte *)0x0) || (*local_5f0 == 0xc)) &&
       (local_604 = (uint **)(local_500 & 0x1108), (local_500 & 0x1108) == 0)) {
      FUN_00054846(ppuVar9,"Unsupported Config Methods in Provision Discovery Request");
LAB_0005e48c:
      puVar39 = (uint *)0x2;
      ppuVar35 = local_604;
      ppuVar14 = local_604;
      uVar37 = uVar40;
    }
    else {
LAB_0005e49e:
      uVar37 = (uint)local_500;
      *(uint *)(iVar12 + 0x608) = *(uint *)(iVar12 + 0x608) & 0xffdfff9f;
      if ((int)(uVar37 << 0x1c) < 0) {
        local_63c = (uint **)(uint)*(byte *)((int)param_3 + 5);
        ppuVar14 = (uint **)0x1;
        local_640 = (uint **)(uint)(byte)param_3[1];
        local_644 = (uint **)(uint)*(byte *)((int)param_3 + 3);
        local_648 = (uint **)(uint)*(byte *)((int)param_3 + 2);
        FUN_00054846(ppuVar9,
                     "Peer %02x:%02x:%02x:%02x:%02x:%02x requested us to show a PIN on display",
                     (byte)*param_3,*(byte *)((int)param_3 + 1));
        *(uint *)(iVar12 + 0x608) = *(uint *)(iVar12 + 0x608) | 0x40;
      }
      else if ((int)(uVar37 << 0x17) < 0) {
        local_63c = (uint **)(uint)*(byte *)((int)param_3 + 5);
        ppuVar14 = (uint **)0x5;
        local_640 = (uint **)(uint)(byte)param_3[1];
        local_644 = (uint **)(uint)*(byte *)((int)param_3 + 3);
        local_648 = (uint **)(uint)*(byte *)((int)param_3 + 2);
        FUN_00054846(ppuVar9,
                     "Peer %02x:%02x:%02x:%02x:%02x:%02x requested us to write its PIN using keypad"
                     ,(byte)*param_3,*(byte *)((int)param_3 + 1));
        *(uint *)(iVar12 + 0x608) = *(uint *)(iVar12 + 0x608) | 0x20;
      }
      else {
        ppuVar14 = (uint **)(uVar37 & 0x1000);
        if ((local_500 & 0x1000) != 0) {
          local_63c = (uint **)(uint)*(byte *)((int)param_3 + 5);
          ppuVar14 = (uint **)0x8;
          local_640 = (uint **)(uint)(byte)param_3[1];
          local_644 = (uint **)(uint)*(byte *)((int)param_3 + 3);
          local_648 = (uint **)(uint)*(byte *)((int)param_3 + 2);
          FUN_00054846(ppuVar9,"Peer %02x:%02x:%02x:%02x:%02x:%02x requesting P2PS PIN",
                       (byte)*param_3,*(byte *)((int)param_3 + 1));
          *(uint *)(iVar12 + 0x608) = *(uint *)(iVar12 + 0x608) | 0x200000;
        }
      }
      pcVar32 = (code *)(*ppuVar9)[0x247];
      if (pcVar32 != (code *)0x0) {
        local_648 = local_434;
        (*pcVar32)((*ppuVar9)[0x22b],iVar12 + 0x20,local_43c,local_438);
      }
      uVar37 = uVar40;
      if (local_45c == (byte *)0x0) {
        ppuVar35 = (uint **)0x0;
        puVar33 = (uint *)0x0;
        goto LAB_0005ea98;
      }
      if (local_58c != (byte *)0x0) {
        ppuVar35 = (uint **)0x0;
LAB_0005ea0e:
        puVar33 = (uint *)0x0;
LAB_0005ea10:
        if (local_58c != (byte *)0x0) {
          puVar39 = (uint *)(uint)*local_58c;
          if (puVar39 != (uint *)0x0) {
            if (puVar39 == (uint *)0xc) {
              ppuVar16 = (uint **)ppuVar9[0x17f];
              if (ppuVar16 == (uint **)0x0) goto LAB_0005ea98;
              if ((uint **)ppuVar16[2] == local_5f8) {
                local_604 = ppuVar16;
                iVar13 = memcmp((undefined1 *)((int)ppuVar16 + 0x1a),local_458,6);
                if (iVar13 != 0) goto LAB_0005ea90;
                if (((uint **)local_604[3] == local_600) &&
                   (iVar13 = memcmp(local_604 + 5,local_448,6), iVar13 == 0)) {
                  local_648 = local_604 + 10;
                  uVar7 = *(ushort *)(local_604 + 4);
                  uVar29 = (uint)uVar7;
                  uVar37 = (*(code *)(*ppuVar9)[0x24a])
                                     ((*ppuVar9)[0x22b],uVar40,
                                      *(undefined1 *)((int)local_604 + 0x12));
                  puVar39 = ppuVar9[0x17f] + 8;
                  do {
                    puVar39 = (uint *)((int)puVar39 + 1);
                    bVar36 = *(byte *)puVar39;
                    local_648 = (uint **)(uint)bVar36;
                    if (local_648 == (uint **)0x0) break;
                  } while ((*local_5fc & bVar36) == 0);
                  local_5cc = CONCAT31(local_5cc._1_3_,bVar36);
                  FUN_00054846(ppuVar9,"cpt: local:0x%x remote:0x%x result:0x%x",
                               (char)ppuVar9[0x17f][8],*local_5fc);
                  local_648 = (uint **)0x0;
                  FUN_000555e4(ppuVar9,iVar12,ppuVar9[0x17f][9],ppuVar9[0x17f][10]);
                  if ((int)(uVar29 << 0x1c) < 0) {
                    uVar29 = 0x100;
                  }
                  else if ((uVar7 & 0x100) != 0) {
                    uVar29 = 8;
                  }
                  if (uVar37 == 0) {
                    *(undefined4 *)(iVar12 + 0x5dc) = 0;
LAB_0005eb60:
                    puVar39 = (uint *)0x2;
                  }
                  else {
                    if ((uVar29 & local_500) == 0) {
LAB_0005eb8a:
                      *(undefined4 *)(iVar12 + 0x5dc) = 0;
                      goto LAB_0005eb60;
                    }
                    if ((local_5cc & 0xff) == 0) {
                      FUN_00054846(ppuVar9,"Incompatible P2PS feature capability CPT bitmask");
                      goto LAB_0005eb8a;
                    }
                    if (((((uVar40 & 3) == 0) && (local_43c == (void *)0x0)) || (uVar37 == 1)) ||
                       ((local_580 == 0 || ((uint **)(local_57c & 0xff) == (uint **)0x0)))) {
LAB_0005ebcc:
                      *(undefined4 *)(iVar12 + 0x5dc) = 0;
                      if (local_584 != (uint *)0x0) {
                        uVar38 = FUN_0005918a(*(char *)((int)local_584 + 3),(char)local_584[1]);
                        *(undefined4 *)(iVar12 + 0x5dc) = uVar38;
                      }
                      if (((uVar37 & 4) != 0) &&
                         (iVar13 = FUN_0005bc04(ppuVar9,iVar12,apuStack_428), iVar13 < 0))
                      goto LAB_0005ebc8;
                      puVar39 = (uint *)0x0;
                    }
                    else {
                      local_648 = (uint **)(local_57c & 0xff);
                      iVar13 = FUN_0005b58c(ppuVar9,ppuVar9 + 0x21,iVar12);
                      if (-1 < iVar13) goto LAB_0005ebcc;
                      FUN_00054846(ppuVar9,
                                   "No common channels in Follow-On Provision Discovery Request");
                      *(undefined4 *)(iVar12 + 0x5dc) = 0;
LAB_0005ebc8:
                      puVar39 = (uint *)0x7;
                    }
                  }
                  puVar33 = ppuVar9[0x17f];
                  puVar33[1] = (uint)puVar39;
                  *(char *)((int)puVar33 + 0x12) = (char)uVar37;
                  goto LAB_0005e9fa;
                }
                pcVar19 = "P2PS Follow-on PD with mismatch Session ID/MAC";
              }
              else {
LAB_0005ea90:
                pcVar19 = "P2PS Follow-on PD with mismatch Advertisement ID/MAC";
              }
              FUN_00054846(ppuVar9,pcVar19);
            }
            else {
LAB_0005e9fa:
              puVar33 = puVar39;
              if ((uint *)0x1 < puVar39) goto LAB_0005e53c;
            }
          }
        }
LAB_0005ea98:
        puVar39 = puVar33;
        local_604 = (uint **)(uint)local_500;
        goto LAB_0005e404;
      }
      local_604 = (uint **)memcmp(*ppuVar9 + 0x213,local_458,6);
      if (local_604 == (uint **)0x0) {
        iVar13 = FUN_00053e9c(ppuVar9,local_5f8);
        if (iVar13 == 0) {
          FUN_00054846(ppuVar9,"P2PS PD invalid adv_id=0x%X",local_5f8);
          goto LAB_0005e53a;
        }
        FUN_00054846(ppuVar9,"adv_id: 0x%X, p2ps_adv: %p",local_5f8,iVar13);
        ppuVar35 = (uint **)(uint)*(byte *)(iVar13 + 0xf);
        local_648 = &local_5ac;
        uVar37 = (*(code *)(*ppuVar9)[0x24a])((*ppuVar9)[0x22b],uVar40,ppuVar35,&local_5b4);
        local_648 = (uint **)uVar37;
        FUN_00054846(ppuVar9,"Conncap: local:%d remote:%d result:%d",ppuVar35,uVar40);
        local_648 = local_604;
        FUN_000555e4(ppuVar9,iVar12,local_5b4,local_5ac);
        pbVar21 = (byte *)(iVar13 + 0x16);
        do {
          pbVar21 = pbVar21 + 1;
          bVar36 = *pbVar21;
          local_648 = (uint **)(uint)bVar36;
          if (local_648 == (uint **)0x0) break;
        } while ((*local_5fc & bVar36) == 0);
        local_5cc = CONCAT31(local_5cc._1_3_,bVar36);
        FUN_00054846(ppuVar9,"cpt: service:0x%x remote:0x%x result:0x%x",
                     *(undefined1 *)(iVar13 + 0x16),*local_5fc);
        if ((local_5cc & 0xff) == 0) {
          pcVar19 = "Incompatible P2PS feature capability CPT bitmask";
LAB_0005e8c6:
          FUN_00054846(ppuVar9,pcVar19);
LAB_0005e8e4:
          puVar39 = (uint *)0x2;
        }
        else {
          if ((*(ushort *)(iVar13 + 0xc) != 0) && ((*(ushort *)(iVar13 + 0xc) & local_500) == 0)) {
            FUN_00054846(ppuVar9,
                         "Unsupported config methods in Provision Discovery Request (own=0x%x peer=0x%x)"
                        );
            goto LAB_0005e8e4;
          }
          if (*(char *)(iVar13 + 0xe) == '\0') {
            FUN_00054846(ppuVar9,"P2PS state unavailable");
            puVar39 = (uint *)0x5;
          }
          else {
            if (uVar37 == 0) {
              pcVar19 = "Conncap resolution failed";
              goto LAB_0005e8c6;
            }
            puVar39 = (uint *)0x0;
          }
        }
        if ((int)((uint)local_500 << 0x17) < 0) {
          FUN_00054846(ppuVar9,"Keypad - always defer");
          ppuVar35 = (uint **)0x0;
        }
        if ((((uVar40 & 3) != 0) || (local_43c != (void *)0x0)) &&
           ((uVar37 != 1 && ((local_580 != 0 && ((uint **)(local_57c & 0xff) != (uint **)0x0)))))) {
          local_648 = (uint **)(local_57c & 0xff);
          iVar13 = FUN_0005b58c(ppuVar9,ppuVar9 + 0x21,iVar12);
          if (iVar13 < 0) {
            FUN_00054846(ppuVar9,"No common channels - force deferred flow");
            ppuVar35 = (uint **)0x0;
          }
        }
        if ((((int)(uVar40 << 0x1d) < 0) || (local_43c != (void *)0x0)) &&
           (local_584 != (uint *)0x0)) {
          local_604 = (uint **)(iVar12 + 0x1dc);
          if ((*(int *)(iVar12 + 0x5d8) == 0) ||
             (iVar13 = FUN_00059434(local_604,*(char *)((int)local_584 + 3),(char)local_584[1]),
             iVar13 == 0)) {
            memset(local_604,0,0x400);
            *(char *)(iVar12 + 0x1dc) = *(char *)((int)local_584 + 3);
            *(char *)(iVar12 + 0x1dd) = (char)local_584[1];
            *(undefined4 *)(iVar12 + 0x21c) = 1;
            *(undefined4 *)(iVar12 + 0x5d8) = 1;
          }
          FUN_000591b2(ppuVar9 + 0x21,local_604,apuStack_428);
          if (local_2c != (undefined1 *)0x0) goto LAB_0005e9bc;
          FUN_00054846(ppuVar9,"No common channels - force deferred flow");
LAB_0005e986:
          if (puVar39 != (uint *)0x0) {
            ppuVar35 = (uint **)0x0;
            goto LAB_0005e9c0;
          }
          ppuVar35 = (uint **)0x0;
LAB_0005ea0a:
          if (local_58c != (byte *)0x0) goto LAB_0005ea0e;
          puVar33 = (uint *)0x0;
          if (ppuVar35 == (uint **)0x0) {
            if ((ppuVar9[0x17f] == (uint *)0x0) || ((uint **)ppuVar9[0x17f][2] != local_5f8)) {
              if (uVar37 == 0) {
                puVar39 = (uint *)0x2;
                ppuVar35 = (uint **)0x0;
                local_604 = (uint **)0x0;
                goto LAB_0005e404;
              }
              local_644 = &local_5bc;
              local_648 = &local_5c4;
              iVar13 = FUN_0005ddbc(ppuVar9 + 0x17f,local_5f8,local_600,local_500);
              if (iVar13 < 0) goto LAB_0005ec0e;
              puVar33 = (uint *)0x1;
              ppuVar9[0x17f][1] = 1;
            }
            else {
              puVar33 = (uint *)0x0;
            }
          }
          goto LAB_0005ea10;
        }
LAB_0005e9bc:
        if (ppuVar35 == (uint **)0x0) goto LAB_0005e986;
LAB_0005e9c0:
        local_644 = &local_5bc;
        local_648 = &local_5c4;
        iVar13 = FUN_0005ddbc(ppuVar9 + 0x17f,local_5f8,local_600,local_500);
        if (-1 < iVar13) {
          puVar33 = ppuVar9[0x17f];
          puVar33[9] = (uint)local_5b4;
          puVar33[10] = (uint)local_5ac;
          if (uVar37 == 0) {
            uVar29 = 2;
            *(char *)((int)puVar33 + 0x12) = (char)ppuVar35;
          }
          else {
            uVar29 = 0;
            *(char *)((int)puVar33 + 0x12) = (char)uVar37;
          }
          puVar33[1] = uVar29;
          if (puVar39 == (uint *)0x0) goto LAB_0005ea0a;
          goto LAB_0005e9fa;
        }
LAB_0005ec0e:
        puVar39 = (uint *)0x5;
      }
      else {
        FUN_00054846(ppuVar9,"P2PS PD adv mac does not match the local one");
LAB_0005e53a:
        ppuVar35 = (uint **)0x0;
        puVar39 = (uint *)0x2;
      }
LAB_0005e53c:
      local_604 = (uint **)0x0;
    }
  }
  else {
    iVar13 = memcmp(local_43c,param_3,6);
    if (iVar13 == 0) {
      if (uVar31 != 0) goto LAB_0005e6c6;
      uVar29 = 1;
      uVar40 = 1;
LAB_0005f20a:
      if (local_574 == (uint **)0x0) {
        pcVar19 = "intended_addr";
        ppuVar14 = (uint **)0x0;
      }
      else {
        if (local_584 != (uint *)0x0) goto LAB_0005e6da;
        pcVar19 = "operating_channel";
        ppuVar14 = (uint **)0x0;
      }
LAB_0005e6bc:
      FUN_00054846(ppuVar9,"Not P2PS PD Request. Missing %s",pcVar19);
      local_600 = ppuVar14;
    }
    else {
      if (uVar31 != 0) {
LAB_0005e6c6:
        uVar40 = uVar31;
        uVar29 = uVar31;
        goto LAB_0005e6ae;
      }
      uVar29 = 1;
LAB_0005e6dc:
      if (local_580 != 0) goto LAB_0005e6e4;
      pcVar19 = "channel_list";
LAB_0005e602:
      FUN_00054846(ppuVar9,"Not P2PS PD Request. Missing %s",pcVar19);
      local_600 = (uint **)0x0;
    }
LAB_0005e5d2:
    uVar37 = 1;
LAB_0005e5d6:
    puVar39 = (uint *)0x4;
LAB_0005e3b4:
    ppuVar35 = local_600;
    ppuVar14 = local_600;
    local_604 = local_600;
  }
LAB_0005e404:
  if ((local_58c == (byte *)0x0) || (*local_58c == 0xc)) {
    local_5f0 = (byte *)(uint)local_598;
    local_5e0 = local_438;
    local_5dc = local_434;
    local_5ec = ppuVar9[0x191];
    if (local_5ec == (uint *)0x0) {
      uVar40 = 0;
    }
    else {
      if (local_560 != (uint **)0x0) {
        local_5fc = local_55c;
        ppuVar16 = local_560;
        for (puVar33 = (uint *)0x0; puVar33 < ppuVar9[0x158]; puVar33 = (uint *)((int)puVar33 + 1))
        {
          local_5e4 = (uint **)ppuVar9[0x157][(int)puVar33];
          local_5d8 = ppuVar16;
          iVar13 = FUN_00061986(local_5e4,ppuVar16,local_5fc);
          ppuVar8 = local_5e4;
          ppuVar16 = local_5d8;
          if (iVar13 != 0) {
            local_5e4 = local_5d8;
            puVar30 = (uint *)FUN_00061002(ppuVar8);
            ppuVar16 = local_5e4;
            if (puVar30 != (uint *)0x0) {
              local_5ec = puVar30;
              break;
            }
          }
        }
      }
      uVar40 = local_5ec[1];
    }
    if ((ppuVar9[0x198] != (uint *)0x0) && (uVar29 = ppuVar9[0x198][5], uVar29 != 0)) {
      uVar40 = uVar40 + *(int *)(uVar29 + 4);
    }
    local_5fc = (byte *)FUN_00020e90(uVar40 + 1000);
    if (local_5fc == (byte *)0x0) goto LAB_0005ec60;
    FUN_0005a710(local_5fc,8,local_5f0);
    if ((ppuVar9[0x17f] == (uint *)0x0) || ((uint **)ppuVar9[0x17f][2] != local_5f8)) {
      if (local_5f8 != (uint **)0x0 || puVar39 != (uint *)0x0) {
        ppuVar16 = (uint **)FUN_0005a760(local_5fc);
        FUN_0005ab78(local_5fc,puVar39);
        if (ppuVar9[0x17f] != (uint *)0x0) {
          FUN_0005b04c(local_5fc,local_5f8,(int)ppuVar9[0x17f] + 0x1a);
        }
        goto LAB_0005ee00;
      }
    }
    else {
      local_5d8 = (uint **)FUN_0005a760(local_5fc);
      local_5e4 = (uint **)ppuVar9[0x17f];
      local_5d4 = puVar39;
      if ((puVar39 == (uint *)0x0) || (puVar39 == (uint *)0xc)) {
        local_5f0 = (byte *)(uint)*(byte *)((int)local_5e4 + 0x12);
        if ((puVar39 == (uint *)0x0) &&
           (local_5d4 = local_5e4[1], local_5e4[1] == (uint *)0xffffffff)) {
          local_5d4 = (uint *)0x0;
        }
      }
      else {
        local_5f0 = (byte *)0x0;
      }
      FUN_0005ab78(local_5fc,(uint)local_5d4 & 0xff);
      if (ppuVar9[0x167] == (uint *)0x0) {
        uVar40 = 0x22;
      }
      else {
        uVar40 = 0x32;
      }
      if ((*ppuVar9)[0x221] != 0) {
        uVar40 = uVar40 | 8;
      }
      FUN_0005a948(local_5fc,*(byte *)(ppuVar9 + 0x127) & 0xfd,uVar40);
      FUN_0005aba8(local_5fc,ppuVar9,0);
      if (local_5e0 == (byte *)0x0) {
LAB_0005ed82:
        if ((int)local_5f0 << 0x1d < 0) {
          FUN_0005dd02(ppuVar9,iVar12,local_5fc);
          iVar13 = 0;
          goto LAB_0005ed4e;
        }
LAB_0005ed64:
        if (((uint)local_5f0 & 6) != 0) {
          iVar13 = 0;
          goto LAB_0005edb0;
        }
LAB_0005ed6c:
        if (local_5f0 != (byte *)0x0) {
          FUN_0005b01c(local_5fc,local_5f0);
        }
        iVar13 = 0;
      }
      else {
        pcVar32 = (code *)(*ppuVar9)[0x245];
        if (((pcVar32 == (code *)0x0) || (iVar12 == 0)) ||
           ((local_5d4 != (uint *)0x0 && (local_5d4 != (uint *)0xc)))) goto LAB_0005ed82;
        local_63c = &local_5ac;
        local_640 = &local_5c8;
        local_644 = apuStack_428;
        local_648 = &local_5b4;
        iVar13 = (*pcVar32)((*ppuVar9)[0x22b],iVar12 + 0x20,local_5e0,local_5dc);
        if (iVar13 == 0) goto LAB_0005ed82;
        FUN_0005b2a0(local_5fc,&local_5b4,apuStack_428,local_5c8);
        iVar15 = FUN_0005dce4(&local_5ac);
        if (iVar15 == 0) {
          FUN_0005ad18(local_5fc,&local_5ac);
        }
LAB_0005ed4e:
        cVar18 = *(char *)(ppuVar9 + 0x20);
        puVar33 = *ppuVar9;
        if ((cVar18 == '\0') || (cVar26 = *(char *)((int)ppuVar9 + 0x81), cVar26 == '\0')) {
          cVar26 = *(char *)((int)puVar33 + 7);
          cVar18 = *(char *)((int)puVar33 + 6);
        }
        FUN_0005aa00(local_5fc,puVar33,cVar18,cVar26);
        if (iVar13 == 0) goto LAB_0005ed64;
LAB_0005edb0:
        FUN_0005aaec(local_5fc,*ppuVar9,ppuVar9 + 0x21);
        if (iVar13 == 0) goto LAB_0005ed6c;
      }
      FUN_0005b04c(local_5fc,local_5f8,(undefined1 *)((int)local_5e4 + 0x1a));
      if ((iVar13 != 0) || (((uint)local_5f0 & 6) != 0)) {
        FUN_0005acdc(local_5fc,*(undefined1 *)(ppuVar9 + 0x17a),
                     *(undefined1 *)((int)ppuVar9 + 0x5e9));
      }
      FUN_0005b20c(local_5fc,local_5e4[3],local_5e4 + 5);
      FUN_0005b264(local_5fc,2,&local_5cc);
      ppuVar16 = local_5d8;
LAB_0005ee00:
      FUN_0005a79c(local_5fc,ppuVar16);
    }
    FUN_0005de1a(local_5fc,local_604);
    if (local_5ec != (uint *)0x0) {
      FUN_0005dda0(local_5fc,local_5ec);
    }
    if ((ppuVar9[0x198] != (uint *)0x0) && (ppuVar9[0x198][5] != 0)) {
      FUN_0005dda0(local_5fc);
    }
    FUN_00054846(ppuVar9,"Sending Provision Discovery Response");
    if (((int)param_8 < 1) &&
       (_param_5 = (uint **)FUN_0005918a(*(undefined1 *)((int)*ppuVar9 + 3),(char)(*ppuVar9)[1]),
       (int)_param_5 < 0)) {
      FUN_00054846(ppuVar9,"Unknown regulatory class/channel");
      FUN_00020f40(local_5fc);
      goto LAB_0005ec60;
    }
    local_63c = (uint **)0x32;
    ppuVar9[0x123] = (uint *)0x7;
    local_640 = *(uint ***)(local_5fc + 4);
    local_648 = (uint **)(*ppuVar9 + 0x213);
    local_644 = *(uint ***)(local_5fc + 8);
    iVar13 = FUN_00057b48(ppuVar9,_param_5,param_3);
    if (iVar13 < 0) {
      FUN_00054846(ppuVar9,"Failed to send Action frame");
    }
    else {
      *(byte *)((int)ppuVar9 + 0x53e) = *(byte *)((int)ppuVar9 + 0x53e) | 1;
    }
    FUN_00020f40(local_5fc);
  }
  if (iVar12 == 0) goto LAB_0005ec60;
  if ((puVar39 == (uint *)0x0) && (uVar37 == 4)) {
    local_5f4 = FUN_0005918a(*(undefined1 *)(ppuVar9 + 0x20),*(undefined1 *)((int)ppuVar9 + 0x81));
    local_5f4 = local_5f4 & ~((int)local_5f4 >> 0x1f);
  }
  puVar33 = *ppuVar9;
  pcVar32 = (code *)puVar33[0x248];
  if (pcVar32 != (code *)0x0) {
    if (local_58c == (byte *)0x0) {
      if ((ppuVar35 != (uint **)0x0) && (puVar39 == (uint *)0x0)) {
        uVar40 = puVar33[0x22b];
        if (local_560 == (uint **)0x0) {
          local_610 = (undefined1 *)0x0;
          puStack_60c = puVar39;
        }
        else {
          local_610 = (undefined1 *)((int)local_560 + 6);
          puStack_60c = (uint *)(local_55c + -6);
        }
        puVar30 = (uint *)0x0;
        local_620 = (uint *)0x0;
LAB_0005f00c:
        local_61c = &local_5cc;
        local_618 = 2;
        local_644 = local_5e8;
        local_638 = uVar37;
        local_634 = ppuVar14;
        local_624 = local_620;
        goto LAB_0005efa0;
      }
      if (puVar39 == (uint *)0x1) {
        if ((local_468 == 0) || (local_464 == (byte *)0x0)) {
          puVar30 = (uint *)0x0;
          *(ushort *)(ppuVar9[0x17f] + 4) = local_500;
          local_624 = (uint *)0x1;
          goto LAB_0005f046;
        }
        local_5f0 = local_464;
        local_5fc = (byte *)((int)local_464 * 2 + 1);
        puVar33 = malloc((size_t)local_5fc);
        if (puVar33 != (uint *)0x0) {
          *(ushort *)(ppuVar9[0x17f] + 4) = local_500;
          FUN_00020178(local_468,local_5f0,puVar33,local_5fc);
          local_614 = local_5f4;
          local_618 = 2;
          local_61c = &local_5cc;
          local_610 = (undefined1 *)0x0;
          puStack_60c = (uint *)0x0;
          local_628 = (uint *)0x0;
          local_62c = local_434;
          local_630 = local_438;
          local_63c = local_600;
          local_640 = local_5f8;
          local_644 = local_5e8;
          local_648 = &local_5c4;
          local_638 = uVar37;
          local_634 = ppuVar14;
          local_624 = puVar39;
          local_620 = puVar33;
          (*(code *)(*ppuVar9)[0x248])((*ppuVar9)[0x22b],0,param_3,&local_5bc);
          free(puVar33);
        }
      }
    }
    else {
      puVar30 = (uint *)(uint)*local_58c;
      if ((puVar30 == (uint *)0x0) || (puVar30 == (uint *)0xc)) {
        puVar23 = ppuVar9[0x17f];
        if (puVar30 == (uint *)0xc) {
          if (puVar23 != (uint *)0x0) {
            *(char *)((int)puVar23 + 0x12) = (char)uVar37;
            puVar23[1] = (uint)puVar39;
            uVar40 = puVar33[0x22b];
            if (puVar39 == (uint *)0x0) {
              puVar30 = (uint *)(uint)*local_58c;
              local_610 = (undefined1 *)0x0;
              local_620 = puVar39;
              puStack_60c = puVar39;
              goto LAB_0005f00c;
            }
            local_610 = (undefined1 *)0x0;
            puStack_60c = (uint *)0x0;
            local_618 = 0;
            local_620 = (uint *)0x0;
            local_61c = (undefined4 *)0x0;
            local_644 = (uint **)0x0;
            local_624 = (uint *)0x0;
            local_634 = (uint **)0x0;
            puVar30 = puVar39;
            local_638 = uVar37;
            goto LAB_0005efa0;
          }
        }
        else if (puVar23 != (uint *)0x0) {
          puVar23[1] = 0;
          puVar30 = (uint *)(uint)*local_58c;
          local_624 = (uint *)0x0;
LAB_0005f046:
          local_61c = &local_5cc;
          local_618 = 2;
          local_644 = local_5e8;
          local_638 = uVar37;
          local_634 = ppuVar14;
          goto LAB_0005ef40;
        }
      }
      else {
        local_61c = (undefined4 *)0x0;
        local_618 = 0;
        local_624 = (uint *)0x0;
        local_638 = 0;
        local_634 = (uint **)0x0;
        local_644 = (uint **)0x0;
        puVar39 = puVar30;
LAB_0005ef40:
        puStack_60c = (uint *)0x0;
        local_610 = (undefined1 *)0x0;
        local_620 = (uint *)0x0;
        uVar40 = puVar33[0x22b];
LAB_0005efa0:
        local_614 = local_5f4;
        local_62c = local_434;
        local_630 = local_438;
        local_63c = local_600;
        local_640 = local_5f8;
        local_648 = &local_5c4;
        local_628 = local_620;
        (*pcVar32)(uVar40,puVar30,param_3,&local_5bc);
      }
    }
  }
  pcVar32 = (code *)(*ppuVar9)[0x23b];
  if (pcVar32 == (code *)0x0) {
LAB_0005f1ae:
    if (puVar39 == (uint *)0x1) goto LAB_0005ec60;
  }
  else {
    if ((puVar39 == (uint *)0x0) && (local_45c == (byte *)0x0)) goto LAB_0005f172;
    if (local_58c == (byte *)0x0) {
      if (puVar39 < (uint *)0x2) {
        if (ppuVar14 != (uint **)0x1) {
          if (puVar39 != (uint *)0x1) goto LAB_0005efc6;
          if (ppuVar14 != (uint **)0x5) goto LAB_0005ec60;
        }
LAB_0005f172:
        if (local_534 == (uint *)0x0) {
          local_534 = param_3;
        }
        local_640 = (uint **)(uint)local_50a;
        if (local_594 == (byte *)0x0) {
          local_63c = (uint **)0x0;
          local_638 = 0;
        }
        else {
          local_63c = (uint **)(uint)*local_594;
          local_638 = (uint)local_594[1];
        }
        local_644 = apuStack_52b;
        local_648 = local_530;
        local_630 = local_55c;
        local_634 = local_560;
        (*pcVar32)((*ppuVar9)[0x22b],param_3,local_500,local_534);
        goto LAB_0005f1ae;
      }
    }
    else {
      if (puVar39 != (uint *)0x0) goto LAB_0005f1ae;
      if ((*local_58c == 0xc) && (ppuVar14 == (uint **)0x5)) goto LAB_0005f172;
    }
  }
LAB_0005efc6:
  FUN_0005e294(ppuVar9);
  if (puVar39 != (uint *)0x0) goto LAB_0005ec60;
  if (local_604 == (uint **)0x100) {
    uVar27 = 8;
  }
  else {
    if (local_604 < (uint **)0x101) {
      if (local_604 == (uint **)0x8) {
        uVar27 = 0x100;
        goto LAB_0005f1c6;
      }
      bVar42 = local_604 == (uint **)&DAT_00000080;
    }
    else {
      bVar42 = local_604 == (uint **)0x1000;
    }
    if (bVar42) {
      uVar27 = SUB42(local_604,0);
    }
    else {
      uVar27 = 0;
    }
  }
LAB_0005f1c6:
  *(undefined2 *)(iVar12 + 0x606) = uVar27;
  if (local_574 != (uint **)0x0) {
    *(uint **)(iVar12 + 0x1b4) = *local_574;
    *(undefined2 *)(iVar12 + 0x1b8) = *(undefined2 *)(local_574 + 1);
  }
LAB_0005ec60:
  FUN_0005a078(local_5a4);
  return;
}
