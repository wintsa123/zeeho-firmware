// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、payload、number、algorithm、memcmp，使用字符串 "handle_auth - too short payload (len=%lu)"，并访问全局量 LAB_0009a1ca，根据条件分支处理。
// 名称：FUN_000993d8
// 地址：0x993d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000993d8(int *param_1,ushort *param_2,uint param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  ushort uVar12;
  uint uVar13;
  char *pcVar14;
  ushort *puVar15;
  int iVar16;
  int *piVar17;
  byte *pbVar19;
  uint *puVar18;
  undefined *puVar20;
  uint uVar21;
  undefined1 uVar22;
  int iVar23;
  uint uVar24;
  byte *pbVar25;
  uint uVar26;
  byte bVar27;
  int *piVar28;
  int *piVar29;
  uint uVar30;
  ushort *puVar31;
  ushort *puVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint local_190;
  ushort local_170 [2];
  int local_16c;
  undefined1 *local_168;
  int local_164 [4];
  undefined1 *local_154;
  uint local_150;
  ushort *local_14c;
  byte local_148 [2];
  undefined2 uStack_146;
  undefined2 uStack_144;
  undefined2 uStack_142;
  undefined4 local_140;
  undefined1 local_13c;
  undefined1 local_13b;
  undefined1 local_13a;
  undefined1 local_c4 [160];

  if (param_3 < 0x1e) {
    FUN_000204c8(3,"handle_auth - too short payload (len=%lu)");
    return;
  }
  uVar12 = param_2[0xc];
  uVar1 = *param_2;
  uVar26 = (uint)uVar12;
  local_190 = (uint)param_2[0xd];
  uVar2 = param_2[0xb];
  uVar33 = (uint)param_2[0xe];
  uVar13 = (uint)uVar2;
  if (((param_3 < 0xa0) || ((char)param_2[0xf] != '\x10')) ||
     (*(char *)((int)param_2 + 0x1f) != -0x80)) {
    puVar15 = (ushort *)0x0;
  }
  else {
    puVar15 = param_2 + 0x10;
  }
  pcVar8 = "";
  uVar35 = (uVar1 & 0x7fff) >> 0xe;
  uVar4 = (uint)*(byte *)((int)param_2 + 0xd);
  if (puVar15 == (ushort *)0x0) {
    pcVar14 = "";
  }
  else {
    pcVar14 = " challenge";
  }
  pcVar10 = " retry";
  if ((uVar1 & 0x800) == 0) {
    pcVar10 = "";
  }
  uVar30 = (uint)(byte)param_2[6];
  uVar24 = (uint)(byte)param_2[7];
  if (param_5 != 0) {
    pcVar8 = " (from queue)";
  }
  uVar34 = (uint)*(byte *)((int)param_2 + 0xf);
  uVar9 = uVar26;
  uVar36 = local_190;
  uVar37 = uVar33;
  uVar38 = uVar13;
  FUN_000204c8(2,
               "authentication: STA=%02x:%02x:%02x:%02x:%02x:%02x auth_alg=%d auth_transaction=%d status_code=%d wep=%d%s seq_ctrl=0x%x%s%s"
               ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),uVar30,uVar4,uVar24,uVar34,
               uVar26,local_190,uVar33,uVar35,pcVar14,uVar13,pcVar10,pcVar8);
  if (param_1[0x15a] == 0) {
    iVar5 = param_1[2];
    iVar16 = *(int *)(iVar5 + 0x174);
    if ((iVar16 << 0x1f < 0) && (uVar26 == 0)) {
      uVar21 = local_190;
LAB_0009a1ca:
      if (uVar21 != 1) {
        iVar5 = 0;
        FUN_000204c8(3,"Unknown authentication transaction number (%d)",local_190,uVar21,uVar30,
                     uVar4,uVar24,uVar34,uVar9,uVar36,uVar37,uVar35,pcVar14,uVar38,pcVar10,pcVar8);
        iVar23 = 0;
        iVar16 = 0xe;
        goto LAB_000994f0;
      }
    }
    else if (((*(int *)(iVar5 + 0x178) == 0) || ((*(uint *)(iVar5 + 0x180) & 0xc00) == 0)) ||
            (uVar26 != 3)) {
      if ((-1 < iVar16 << 0x1e) || (uVar26 != 1)) {
        iVar5 = 0;
        FUN_000204c8(3,"Unsupported authentication algorithm (%d)",uVar26,iVar16,uVar30,uVar4,uVar24
                     ,uVar34,uVar9,uVar36,uVar37,uVar35,pcVar14,uVar38,pcVar10,pcVar8);
        iVar23 = 0;
        iVar16 = 0xd;
        goto LAB_000994f0;
      }
      uVar21 = local_190 & 0xfffd;
      goto LAB_0009a1ca;
    }
    puVar15 = param_2 + 5;
    iVar16 = memcmp(puVar15,(void *)((int)param_1 + 0x11),6);
    if (iVar16 == 0) {
      FUN_000204c8(3,"Station %02x:%02x:%02x:%02x:%02x:%02x not allowed to authenticate",
                   (char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                   *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                   *(undefined1 *)((int)param_2 + 0xf),uVar9,uVar36,uVar37,uVar35,pcVar14,uVar38,
                   pcVar10,pcVar8);
      goto LAB_0009949a;
    }
    if ((*(int *)(iVar5 + 0x5a0) != 0) && (iVar16 = FUN_0009237c(*param_1,puVar15), iVar16 != 0)) {
      FUN_000204c8(2,
                   "%s: Reject authentication from %02x:%02x:%02x:%02x:%02x:%02x since STA has been seen on %s"
                   ,param_1[2],(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6]
                   ,*(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                   *(undefined1 *)((int)param_2 + 0xf),*(undefined4 *)(param_1[2] + 0x5a0),uVar37,
                   uVar35,pcVar14,uVar38,pcVar10,pcVar8);
      local_148[0] = 0x34;
      local_148[1] = 0xd;
      uStack_146 = (undefined2)*(undefined4 *)(iVar16 + 0x11);
      uStack_144 = (undefined2)((uint)*(undefined4 *)(iVar16 + 0x11) >> 0x10);
      uStack_142 = *(undefined2 *)(iVar16 + 0x15);
      local_140 = 0;
      iVar23 = *(int *)(iVar16 + 4);
      iVar5 = *(int *)(iVar23 + 0x40);
      if (iVar5 == 3) {
        uVar22 = 8;
      }
      else if (*(int *)(iVar23 + 0x138) == 0) {
        if (*(int *)(iVar23 + 0x120) == 0) {
          if (iVar5 == 2) {
            uVar22 = 4;
          }
          else if (iVar5 == 1) {
            uVar22 = 6;
          }
          else {
            uVar22 = 5;
          }
        }
        else {
          uVar22 = 7;
        }
      }
      else {
        uVar22 = 9;
      }
      uVar6 = FUN_0009d5a4(iVar16,*(undefined1 *)(iVar23 + 0x19));
      iVar5 = FUN_000c3c38(uVar6,*(undefined4 *)(*(int *)(iVar16 + 4) + 0x124),
                           *(undefined4 *)(*(int *)(iVar16 + 4) + 0x138),&local_150,local_c4);
      if (iVar5 == 5) {
        local_150 = local_150 & 0xffffff00;
        local_c4[0] = *(undefined1 *)(*(int *)(iVar16 + 4) + 0x19);
      }
      iVar5 = 0xf;
      iVar23 = 0;
      local_13c = (undefined1)local_150;
      local_13b = local_c4[0];
      iVar16 = 0x52;
      local_13a = uVar22;
      goto LAB_000994f0;
    }
    iVar16 = FUN_00098c4c(param_1,puVar15,param_2,param_3,local_c4);
    if (iVar16 == 0) {
      FUN_00020a34(param_1[0x14a],2,
                   "Ignore Authentication frame from %02x:%02x:%02x:%02x:%02x:%02x due to ACL reject"
                   ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                   *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                   *(undefined1 *)((int)param_2 + 0xf));
      goto LAB_0009949a;
    }
    if (iVar16 == 2) {
      return;
    }
    if ((uVar26 == 3) && (param_5 == 0)) {
      if (local_190 == 1) {
LAB_0009973e:
        iVar16 = 0;
        for (piVar28 = (int *)param_1[0x228]; param_1 + 0x228 != piVar28; piVar28 = (int *)*piVar28)
        {
          iVar16 = iVar16 + 1;
        }
        if (0xe < iVar16) {
          FUN_000204c8(2,
                       "SAE: No more room in message queue - drop the new frame from %02x:%02x:%02x:%02x:%02x:%02x"
                       ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                       *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                       *(undefined1 *)((int)param_2 + 0xf));
          return;
        }
        FUN_000204c8(2,
                     "SAE: Queue Authentication message from %02x:%02x:%02x:%02x:%02x:%02x for processing (queue_len %u)"
                     ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                     *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                     *(undefined1 *)((int)param_2 + 0xf),iVar16);
        piVar28 = (int *)FUN_000252ba(param_3 + 0x10);
        if (piVar28 == (int *)0x0) {
          return;
        }
        piVar28[2] = param_4;
        piVar28[3] = param_3;
        memcpy(piVar28 + 4,param_2,param_3);
        piVar29 = (int *)param_1[0x228];
        do {
          if (param_1 + 0x228 == piVar29) {
            piVar29 = (int *)param_1[0x229];
            iVar5 = *piVar29;
            *piVar28 = iVar5;
            piVar28[1] = (int)piVar29;
            *(int **)(iVar5 + 4) = piVar28;
            *piVar29 = (int)piVar28;
LAB_000997fe:
            iVar5 = FUN_00025858(&LAB_0009a224_1,param_1,0);
            if (iVar5 == 0) {
              FUN_000256e6(0,iVar16 * 10000,&LAB_0009a224_1,param_1,0);
              return;
            }
            return;
          }
          iVar5 = memcmp(puVar15,(void *)((int)piVar29 + 0x1a),6);
          if ((iVar5 == 0) && (param_2[0xd] == *(ushort *)((int)piVar29 + 0x2a))) {
            FUN_000204c8(2,"SAE: Replace queued message from same STA with same transaction number")
            ;
            iVar5 = *piVar29;
            *piVar28 = iVar5;
            piVar28[1] = (int)piVar29;
            *(int **)(iVar5 + 4) = piVar28;
            piVar17 = (int *)piVar29[1];
            piVar28[1] = (int)piVar17;
            *piVar17 = (int)piVar28;
            free(piVar29);
            goto LAB_000997fe;
          }
          piVar29 = (int *)*piVar29;
        } while( true );
      }
      if (local_190 == 2) {
        for (piVar28 = (int *)param_1[0x228]; piVar28 != param_1 + 0x228; piVar28 = (int *)*piVar28)
        {
          iVar5 = memcmp(puVar15,(void *)((int)piVar28 + 0x1a),6);
          if (iVar5 == 0) goto LAB_0009973e;
        }
      }
    }
    iVar23 = FUN_0008b624(param_1,puVar15);
    if (iVar23 == 0) {
      iVar23 = FUN_0008bfc4(param_1,puVar15);
      if (iVar23 != 0) goto LAB_00099842;
      FUN_000204c8(2,"ap_sta_add() failed");
LAB_0009983c:
      iVar5 = 0;
      iVar16 = 0x11;
      goto LAB_000994f0;
    }
    *(uint *)(iVar23 + 0x20) = *(uint *)(iVar23 + 0x20) & 0xffbfffff;
    *(byte *)(iVar23 + 0x4f) = *(byte *)(iVar23 + 0x4f) & 0xf7;
    if (((((uVar1 & 0x800) != 0) && (*(ushort *)(iVar23 + 0x134) != 0xffff)) &&
        (*(ushort *)(iVar23 + 0x134) == uVar13)) && (*(char *)(iVar23 + 0x136) == '\v')) {
      FUN_00020d64(param_1,iVar23 + 8,1,1,"Drop repeated authentication frame seq_ctrl=0x%x",uVar13)
      ;
      return;
    }
LAB_00099842:
    *(ushort *)(iVar23 + 0x134) = uVar2;
    *(undefined1 *)(iVar23 + 0x136) = 0xb;
    iVar16 = FUN_000981ca(param_1,iVar23,iVar16,local_c4);
    if (iVar16 == 0) {
      *(uint *)(iVar23 + 0x20) = *(uint *)(iVar23 + 0x20) & 0xfffffeff;
      FUN_0008e036(*(undefined4 *)(iVar23 + 0x5c),0);
      if (((((*(uint *)(*param_1 + 0x43c) & 0x100) != 0) &&
           ((-1 < *(int *)(iVar23 + 0x20) << 0x15 || (-1 < *(int *)(iVar23 + 0x20) << 0x1a)))) &&
          ((*(uint *)(param_1[2] + 0x584) & 1) == 0)) &&
         (-1 < (int)((uint)*(byte *)(iVar23 + 0x4e) << 0x19))) {
        if (uVar26 != 7) {
          iVar16 = FUN_0008cd24(param_1,iVar23);
          if (iVar16 < 0) goto LAB_0009983c;
          goto LAB_00099890;
        }
LAB_0009989e:
        iVar5 = 0;
        iVar16 = iVar5;
        goto LAB_000994f0;
      }
LAB_00099890:
      if (uVar26 == 0) {
        FUN_00020d64(param_1,iVar23 + 8,1,1,"authentication OK (open system)");
        *(uint *)(iVar23 + 0x20) = *(uint *)(iVar23 + 0x20) | 1;
        FUN_000a9e44(*(undefined4 *)(iVar23 + 0x9c),0);
        *(ushort *)(iVar23 + 0x50) = uVar12;
        FUN_0008cfc4(param_1,iVar23);
        iVar5 = 0;
        iVar16 = 0;
        goto LAB_000994f0;
      }
      if (uVar26 != 3) goto LAB_0009989e;
      local_16c = 0;
      piVar28 = *(int **)(param_1[2] + 0x578);
      local_164[1] = 0x13;
      local_164[2] = 0;
      if (piVar28 == (int *)0x0) {
        piVar28 = local_164 + 1;
      }
      if (*(int *)(iVar23 + 0x124) == 0) {
        if ((local_190 != 1) || (iVar16 = FUN_000987b6(param_1[2],uVar33), iVar16 == 0)) {
          FUN_000204c8(2,"SAE: Unexpected Status Code %u",uVar33);
          goto LAB_00099940;
        }
        iVar16 = FUN_000252ba(0x50);
        *(int *)(iVar23 + 0x124) = iVar16;
        if (iVar16 != 0) {
          FUN_0009812c(iVar23,0,&DAT_001345e7);
          *(undefined4 *)(*(int *)(iVar23 + 0x124) + 0x44) = 0;
          goto LAB_00099974;
        }
        uVar26 = 0xffffffff;
        iVar16 = 0;
      }
      else {
LAB_00099974:
        uVar13 = iVar23 + 8;
        if ((int)((uint)*(byte *)(iVar23 + 0x128) << 0x1f) < 0) {
          FUN_000204c8(2,
                       "SAE: Cancel use of mesh PMKSA caching because peer starts SAE authentication"
                      );
          FUN_000a8b48(param_1[0x153],uVar13);
          *(byte *)(iVar23 + 0x128) = *(byte *)(iVar23 + 0x128) & 0xfe;
        }
        if (local_190 != 1) {
          if (local_190 == 2) {
            uVar6 = FUN_000c4454(uVar33);
            FUN_00020d64(param_1,uVar13,1,1,"SAE authentication (RX confirm, status=%u (%s))",uVar33
                         ,uVar6);
            if (uVar33 == 0) {
              puVar18 = *(uint **)(iVar23 + 0x124);
              if ((*puVar18 < 2) && (*(int *)(param_1[2] + 0x584) << 0x1f < 0)) {
LAB_0009a172:
                iVar16 = 0;
                uVar26 = FUN_000990d8(param_1,iVar23,param_2 + 8,2,0,0,&local_16c);
              }
              else {
                if (1 < param_3 - 0x1e) {
                  uVar12 = param_2[0xf];
                  if ((*puVar18 == 3) && ((uVar12 <= (ushort)puVar18[0x12] || (uVar12 == 0xffff))))
                  {
                    FUN_000204c8(2,
                                 "SAE: Silently ignore unexpected Confirm from peer %02x:%02x:%02x:%02x:%02x:%02x (peer-send-confirm=%u Rc=%u)"
                                 ,*(undefined1 *)(iVar23 + 8),*(undefined1 *)(iVar23 + 9),
                                 *(undefined1 *)(iVar23 + 10),*(undefined1 *)(iVar23 + 0xb),
                                 *(undefined1 *)(iVar23 + 0xc),*(undefined1 *)(iVar23 + 0xd),uVar12,
                                 (ushort)puVar18[0x12]);
                    return;
                  }
                  iVar16 = FUN_0002bb22(puVar18,param_2 + 0xf);
                  if (-1 < iVar16) {
                    *(ushort *)(*(int *)(iVar23 + 0x124) + 0x48) = uVar12;
                    goto LAB_0009a172;
                  }
                }
LAB_00099940:
                iVar16 = 0;
                uVar26 = 1;
              }
              goto LAB_0009a04a;
            }
          }
          else {
            uVar6 = FUN_000c4454(uVar33);
            FUN_00020d64(param_1,uVar13,1,1,
                         "unexpected SAE authentication transaction %u (status=%u (%s))",local_190,
                         uVar33,uVar6);
            if (uVar33 == 0) {
              uVar26 = 0xe;
              iVar16 = 0;
              goto LAB_0009a04a;
            }
          }
          iVar16 = 0;
          uVar26 = 0;
LAB_0009a0ae:
          bVar3 = uVar33 == 0;
          goto LAB_00099ac6;
        }
        iVar16 = 0;
        local_168 = (undefined1 *)0x0;
        local_164[0] = 0;
        uVar6 = FUN_000c4454(uVar33);
        FUN_00020d64(param_1,uVar13,1,1,"start SAE authentication (RX commit, status=%u (%s))",
                     uVar33,uVar6);
        if (*(int *)(param_1[2] + 0x584) << 0x1f < 0) {
          if (uVar33 != 0x4c) {
            if ((uVar33 == 0x4d) && (*(int *)(*(int *)(iVar23 + 0x124) + 0x4c) != 0)) {
              FUN_000204c8(2,"SAE: Peer did not accept our SAE group");
              piVar28 = *(int **)(iVar23 + 0x124);
              local_148[0] = 0x13;
              local_148[1] = 0;
              uStack_146 = 0;
              uStack_144 = 0;
              uStack_142 = 0;
              if (*piVar28 == 1) {
                pbVar19 = *(byte **)(param_1[2] + 0x578);
                if (*(byte **)(param_1[2] + 0x578) == (byte *)0x0) {
                  pbVar19 = local_148;
                }
                FUN_000204c8(2,"SAE: Previously selected group: %d",piVar28[0x10]);
                do {
                  iVar5 = iVar16 * 4;
                  if (*(int *)(pbVar19 + iVar5) < 1) {
                    pcVar8 =
                    "SAE: Previously selected group not found from the current configuration";
                    goto LAB_00099b80;
                  }
                  iVar16 = iVar16 + 1;
                } while (piVar28[0x10] != *(int *)(pbVar19 + iVar5));
                pbVar19 = pbVar19 + iVar16 * 4;
LAB_00099b74:
                pbVar25 = pbVar19;
                if (0 < *(int *)pbVar25) goto LAB_00099b88;
                pcVar8 = "SAE: No alternative group enabled";
LAB_00099b80:
                FUN_000204c8(2,pcVar8);
              }
              goto LAB_00099b9c;
            }
            goto LAB_00099ba2;
          }
          if (*(int *)(*(int *)(iVar23 + 0x124) + 0x4c) == 0) goto LAB_00099ba2;
          puVar32 = param_2 + 0x10;
          if (puVar32 <= (ushort *)((int)param_2 + param_3)) {
            uVar26 = FUN_0002b520(*(int *)(iVar23 + 0x124),piVar28,param_2[0xf]);
            if (uVar26 != 0) {
              FUN_000204c8(5,"SAE: Invalid group in anti-clogging token request");
              goto LAB_0009a04a;
            }
            FUN_00020f40(*(undefined4 *)(*(int *)(*(int *)(iVar23 + 0x124) + 0x4c) + 0x84));
            iVar5 = *(int *)(*(int *)(iVar23 + 0x124) + 0x4c);
            uVar6 = FUN_00020fe8(puVar32,(int)((int)param_2 + param_3) - (int)puVar32);
            iVar16 = *(int *)(*(int *)(iVar23 + 0x124) + 0x4c);
            *(undefined4 *)(iVar5 + 0x84) = uVar6;
            if (*(int *)(iVar16 + 0x84) != 0) {
              uVar26 = FUN_00098940(param_1,iVar23,param_2 + 8,0,0x4c);
              if (uVar26 == 0) {
                FUN_0009812c(iVar23,1,"Sent Commit (anti-clogging token case in mesh)");
                *(undefined4 *)(*(int *)(iVar23 + 0x124) + 0x44) = 0;
                FUN_00098830(param_1,iVar23);
                return;
              }
              FUN_000204c8(5,"SAE: Failed to send commit message");
              goto LAB_00099ab4;
            }
            FUN_000204c8(5,"SAE: Failed to alloc for anti-clogging token");
LAB_00099a90:
            uVar26 = 1;
            goto LAB_00099ab4;
          }
          FUN_000204c8(5,"SAE: Too short anti-clogging token request");
          uVar26 = 1;
LAB_0009a04a:
          if ((local_16c == 0) && (uVar26 != 0)) {
            if ((uVar26 == 0x4d) && ((iVar16 == 0 && (1 < (int)(param_3 - 0x1e))))) {
              iVar16 = FUN_00020fe8(param_2 + 0xf,2);
            }
            FUN_0009817c(param_1,iVar23,uVar26 & 0xffff);
            if (iVar16 == 0) {
              puVar20 = &DAT_00157976;
              uVar6 = 0;
            }
            else {
              uVar6 = *(undefined4 *)(iVar16 + 4);
              puVar20 = *(undefined **)(iVar16 + 8);
            }
            FUN_00098868(param_1,puVar15,param_2 + 8,3,local_190,uVar26 & 0xffff,puVar20,uVar6,
                         "auth-sae");
          }
          if (local_190 != 1) goto LAB_0009a0ae;
        }
        else {
LAB_00099ba2:
          iVar16 = FUN_000987b6(param_1[2],uVar33);
          uVar26 = 0;
          if (iVar16 != 0) {
            iVar5 = 0;
            if ((-1 < *(int *)(param_1[2] + 0x584) << 0x1f) && (**(int **)(iVar23 + 0x124) == 1)) {
              if (((int)(param_3 - 0x1e) < 2) ||
                 (iVar16 = FUN_0002b520(*(int **)(iVar23 + 0x124),piVar28,param_2[0xf]), iVar16 != 0
                 )) {
                FUN_0009812c(iVar23,0,"Clear existing state to allow restart");
                FUN_0002a5f4(*(undefined4 *)(iVar23 + 0x124));
              }
              else {
                FUN_0009812c(iVar23,0,"Allow previous PWE to be reused");
                iVar5 = 1;
              }
            }
            uVar4 = uVar33 - 0x7e & 0xffff;
            uVar26 = FUN_0002b5ac(*(undefined4 *)(iVar23 + 0x124),param_2 + 0xf,param_3 - 0x1e,
                                  &local_168,local_164,piVar28,uVar4 < 2);
            puVar7 = local_168;
            if (uVar26 == 0xffff) {
              FUN_000204c8(2,
                           "SAE: Drop commit message from %02x:%02x:%02x:%02x:%02x:%02x due to reflection attack"
                           ,*(undefined1 *)(iVar23 + 8),*(undefined1 *)(iVar23 + 9),
                           *(undefined1 *)(iVar23 + 10),*(undefined1 *)(iVar23 + 0xb),
                           *(undefined1 *)(iVar23 + 0xc),*(undefined1 *)(iVar23 + 0xd));
            }
            else {
              if (uVar26 != 0x7b) {
                if (local_168 != (undefined1 *)0x0) {
                  if (local_164[0] == 0x20) {
                    iVar16 = FUN_000b12d4(param_1 + 0x1a2,8,uVar13,6,local_148);
                    bVar27 = local_148[0];
                    if (-1 < iVar16) {
                      uVar35 = (uint)*(ushort *)((int)param_1 + (uint)local_148[0] * 2 + 0x69a);
                      if ((uVar35 == 0) || (uVar35 != CONCAT11(*puVar7,puVar7[1]))) {
                        uVar9 = (uint)CONCAT11(*puVar7,puVar7[1]);
                        FUN_000204c8(2,
                                     "Comeback: Invalid anti-clogging token from %02x:%02x:%02x:%02x:%02x:%02x - token_idx 0x%04x, expected 0x%04x"
                                     ,*(undefined1 *)(iVar23 + 8),*(undefined1 *)(iVar23 + 9),
                                     *(undefined1 *)(iVar23 + 10),*(undefined1 *)(iVar23 + 0xb),
                                     *(undefined1 *)(iVar23 + 0xc),*(undefined1 *)(iVar23 + 0xd),
                                     uVar9,uVar35);
                        uVar36 = uVar35;
                      }
                      else {
                        local_154 = puVar7;
                        local_150 = 6;
                        local_14c = (ushort *)0x2;
                        local_164[3] = uVar13;
                        iVar16 = FUN_000b12a8(param_1 + 0x1a2,8,2,local_164 + 3,&local_150,local_148
                                             );
                        if ((-1 < iVar16) &&
                           (iVar16 = FUN_000252fa(puVar7 + 2,&uStack_146,0x1e), iVar16 == 0)) {
                          *(undefined2 *)((int)param_1 + (uint)bVar27 * 2 + 0x69a) = 0;
                          goto LAB_00099da4;
                        }
                      }
                    }
                  }
                  FUN_000204c8(2,
                               "SAE: Drop commit message with incorrect token from %02x:%02x:%02x:%02x:%02x:%02x"
                               ,*(undefined1 *)(iVar23 + 8),*(undefined1 *)(iVar23 + 9),
                               *(undefined1 *)(iVar23 + 10),*(undefined1 *)(iVar23 + 0xb),
                               *(undefined1 *)(iVar23 + 0xc),*(undefined1 *)(iVar23 + 0xd),uVar9,
                               uVar36);
                  goto LAB_00099a90;
                }
LAB_00099da4:
                if (uVar26 == 0) {
                  iVar16 = *(int *)(*(int *)(iVar23 + 0x124) + 0x4c);
                  if ((iVar16 == 0) || (iVar16 = *(int *)(iVar16 + 0x9c), iVar16 == 0)) {
LAB_00099db8:
                    if (local_168 == (undefined1 *)0x0) {
                      uVar26 = *(uint *)(param_1[2] + 0x564);
                      if (uVar26 != 0) {
                        uVar35 = 0;
                        for (piVar28 = (int *)param_1[7]; piVar28 != (int *)0x0;
                            piVar28 = (int *)*piVar28) {
                          if (((int *)piVar28[0x49] != (int *)0x0) &&
                             (*(int *)piVar28[0x49] - 1U < 2)) {
                            uVar35 = uVar35 + 1;
                          }
                          if (uVar26 <= uVar35) goto LAB_00099de8;
                        }
                        iVar16 = 0;
                        for (piVar28 = (int *)param_1[0x228]; param_1 + 0x228 != piVar28;
                            piVar28 = (int *)*piVar28) {
                          iVar16 = iVar16 + 1;
                        }
                        if (uVar35 + iVar16 < uVar26) goto LAB_0009a02e;
                      }
LAB_00099de8:
                      if (iVar5 == 0) {
                        FUN_000204c8(2,
                                     "SAE: Request anti-clogging token from %02x:%02x:%02x:%02x:%02x:%02x"
                                     ,*(undefined1 *)(iVar23 + 8),*(undefined1 *)(iVar23 + 9),
                                     *(undefined1 *)(iVar23 + 10),*(undefined1 *)(iVar23 + 0xb),
                                     *(undefined1 *)(iVar23 + 0xc),*(undefined1 *)(iVar23 + 0xd));
                        iVar16 = *(int *)(iVar23 + 0x124);
                        bVar27 = 0;
                        if (*(int *)(iVar16 + 0x4c) != 0) {
                          bVar27 = *(byte *)(iVar16 + 0x4a) & 1;
                        }
                        iVar5 = *(int *)(iVar16 + 0x40);
                        if (uVar4 < 2) {
                          bVar27 = 1;
                        }
                        FUN_00024f92(local_164 + 3);
                        iVar16 = 0;
                        if ((param_1[0x1a4] == 0) && (param_1[0x1a5] == 0)) {
LAB_00099e6c:
                          iVar11 = FUN_000b3ec4(param_1 + 0x1a2,8);
                          if (-1 < iVar11) {
                            FUN_00020888(2,"Comeback: Updated token key",param_1 + 0x1a2,8);
                            param_1[0x1a4] = local_164[3];
                            param_1[0x1a5] = (int)local_154;
                            *(undefined2 *)(param_1 + 0x1a6) = 0;
                            memset((void *)((int)param_1 + 0x69a),0,0x200);
                            goto LAB_00099ea8;
                          }
                        }
                        else {
                          iVar11 = local_164[3] - param_1[0x1a4];
                          pcVar8 = local_154 + -param_1[0x1a5];
                          if ((int)pcVar8 < 0) {
                            iVar11 = iVar11 + -1;
                            pcVar8 = "s.tmp" + (int)(pcVar8 + 1);
                          }
                          if ((0x3c < iVar11) ||
                             (((iVar11 == 0x3c && (0 < (int)pcVar8)) ||
                              ((short)param_1[0x1a6] == -1)))) goto LAB_00099e6c;
LAB_00099ea8:
                          iVar11 = FUN_00020e90(0x25);
                          if (iVar11 != 0) {
                            if (iVar5 != 0) {
                              puVar7 = (undefined1 *)FUN_00020f7a(iVar11,2);
                              *puVar7 = (char)iVar5;
                              puVar7[1] = (char)((uint)iVar5 >> 8);
                            }
                            if (bVar27 != 0) {
                              puVar7 = (undefined1 *)FUN_00020f7a(iVar11,1);
                              *puVar7 = 0xff;
                              puVar7 = (undefined1 *)FUN_00020f7a(iVar11,1);
                              *puVar7 = 0x21;
                              puVar7 = (undefined1 *)FUN_00020f7a(iVar11,1);
                              *puVar7 = 0x5d;
                            }
                            iVar5 = FUN_000b12d4(param_1 + 0x1a2,8,uVar13,6,local_148);
                            if (-1 < iVar5) {
                              uVar26 = (uint)*(ushort *)
                                              ((int)param_1 + (uint)local_148[0] * 2 + 0x69a);
                              if (uVar26 == 0) {
                                uVar12 = (short)param_1[0x1a6] + 1;
                                uVar26 = (uint)uVar12;
                                *(ushort *)(param_1 + 0x1a6) = uVar12;
                                *(ushort *)((int)param_1 + (uint)local_148[0] * 2 + 0x69a) = uVar12;
                              }
                              local_170[0] = (ushort)((uVar26 & 0xff) << 8) | (ushort)(uVar26 >> 8);
                              puVar7 = (undefined1 *)FUN_00020f7a(iVar11,0x20);
                              local_14c = local_170;
                              local_148[0] = 6;
                              local_148[1] = 0;
                              uStack_146 = 0;
                              uStack_144 = 2;
                              uStack_142 = 0;
                              local_150 = uVar13;
                              iVar5 = FUN_000b12a8(param_1 + 0x1a2,8,2,&local_150,local_148,puVar7);
                              if (-1 < iVar5) {
                                *puVar7 = (char)(uVar26 >> 8);
                                puVar7[1] = (char)uVar26;
                                iVar16 = iVar11;
                                goto LAB_00099f62;
                              }
                            }
                            FUN_00020f40(iVar11);
                          }
                        }
LAB_00099f62:
                        if (*(int *)(param_1[2] + 0x584) << 0x1f < 0) {
                          FUN_0009812c(iVar23,0,"Request anti-clogging token case in mesh");
                        }
                        uVar26 = 0x4c;
                        goto LAB_0009a04a;
                      }
                    }
LAB_0009a02e:
                    iVar16 = 0;
                    uVar26 = FUN_000990d8(param_1,iVar23,param_2 + 8,1,uVar33,iVar5,&local_16c);
                    goto LAB_0009a04a;
                  }
                  uVar35 = *(uint *)(iVar16 + 4);
                  puVar31 = *(ushort **)(iVar16 + 8);
                  puVar32 = puVar31;
                  do {
                    if (puVar32 == (ushort *)((uVar35 & 0xfffffffe) + (int)puVar31))
                    goto LAB_00099db8;
                    local_148[0] = 0x13;
                    local_148[1] = 0;
                    uStack_146 = 0;
                    uStack_144 = 0;
                    uStack_142 = 0;
                    pbVar19 = *(byte **)(param_1[2] + 0x578);
                    if (*(byte **)(param_1[2] + 0x578) == (byte *)0x0) {
                      pbVar19 = local_148;
                    }
                    puVar18 = (uint *)(pbVar19 + -4);
                    do {
                      puVar18 = puVar18 + 1;
                      if ((int)*puVar18 < 1) {
                        pcVar8 = "disabled";
                        uVar26 = 0;
                        goto LAB_00099fd8;
                      }
                    } while ((uint)*puVar32 != *puVar18);
                    pcVar8 = "enabled";
                    uVar26 = 1;
LAB_00099fd8:
                    FUN_000204c8(2,"SAE: Rejected group %u is %s",(uint)*puVar32,pcVar8);
                    puVar32 = puVar32 + 1;
                  } while (uVar26 == 0);
                }
                iVar16 = 0;
                goto LAB_0009a04a;
              }
              FUN_00020a34(param_1[0x14a],3,
                           "CTRL-EVENT-SAE-UNKNOWN-PASSWORD-IDENTIFIER %02x:%02x:%02x:%02x:%02x:%02x"
                           ,*(undefined1 *)(iVar23 + 8),*(undefined1 *)(iVar23 + 9),
                           *(undefined1 *)(iVar23 + 10),*(undefined1 *)(iVar23 + 0xb),
                           *(undefined1 *)(iVar23 + 0xc),*(undefined1 *)(iVar23 + 0xd));
              FUN_00099060(param_1,iVar23);
              FUN_0009812c(iVar23,0,"Unknown Password Identifier");
            }
          }
LAB_00099ab4:
          iVar16 = 0;
        }
      }
      iVar5 = FUN_000987b6(param_1[2],uVar33);
      bVar3 = false;
      if (iVar5 != 0) {
        bVar3 = true;
      }
LAB_00099ac6:
      if (((local_16c == 0) && ((int)((uint)*(byte *)(iVar23 + 0x4e) << 0x19) < 0)) &&
         ((uVar26 != 0 || (!bVar3)))) {
        FUN_00098114(param_1,iVar23 + 8);
        *(byte *)(iVar23 + 0x4e) = *(byte *)(iVar23 + 0x4e) & 0xbf;
      }
      FUN_00020f40(iVar16);
      return;
    }
    FUN_000204c8(2,"ieee802_11_set_radius_info() failed");
  }
  else {
    FUN_000204c8(2,"Ongoing TKIP countermeasures (Michael MIC failure) - reject authentication");
LAB_0009949a:
    iVar23 = 0;
  }
  iVar5 = 0;
  iVar16 = 1;
LAB_000994f0:
  if (uVar26 != 3) {
    local_190 = local_190 + 1 & 0xffff;
  }
  iVar5 = FUN_00098868(param_1,param_2 + 5,param_2 + 8,uVar26,local_190,iVar16,local_148,iVar5,
                       "handle-auth");
  if (((iVar23 != 0) && ((int)((uint)*(byte *)(iVar23 + 0x4e) << 0x19) < 0)) &&
     ((iVar16 != 0 || (iVar5 != 0)))) {
    FUN_00098114(param_1,iVar23 + 8);
    *(byte *)(iVar23 + 0x4e) = *(byte *)(iVar23 + 0x4e) & 0xbf;
  }
  return;
LAB_00099b88:
  iVar16 = FUN_0002a61e(piVar28);
  pbVar19 = pbVar25 + 4;
  if (-1 < iVar16) goto code_r0x00099b92;
  goto LAB_00099b74;
code_r0x00099b92:
  FUN_000204c8(2,"SAE: Selected new group: %d",*(int *)pbVar25);
LAB_00099b9c:
  uVar26 = 0;
  goto LAB_00099ab4;
}
