// 功能：HFP HF 的 AT 响应/指示解析器：按 RFCOMM CID 定位连接上下文，逐行解析 BRSF/指示器/服务状态等键值并更新连接能力位与回调事件。
// 名称：FUN_000692d0
// 地址：0x692d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_000692d0(undefined4 param_1,char *param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  size_t sVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined1 *puVar13;
  int iVar14;
  char *pcVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  char *pcVar19;
  uint uVar20;
  uint uVar21;
  char *pcVar22;
  undefined4 uVar23;
  byte bVar24;
  byte bVar25;
  char *pcVar26;
  uint uVar27;
  uint uVar28;
  byte bVar29;
  void *__src;
  bool bVar30;
  int local_1b4;
  char *local_1b0;
  size_t local_1a8;
  size_t local_19c;
  ushort local_17a;
  ushort local_178;
  ushort local_176;
  char *local_174;
  char *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined1 local_124;

  iVar5 = get_hfp_connection_context_for_rfcomm_cid();
  if (iVar5 != 0) {
    memset(&local_12c,0,0x101);
    local_12c = 0x2d54415b;
    uStack_128 = 0x205d3c;
    if (param_3 != 0) {
      pcVar26 = param_2 + param_3;
      uVar18 = 7;
      pcVar19 = param_2;
      do {
        while( true ) {
          pcVar15 = pcVar19 + 1;
          cVar1 = *pcVar19;
          uVar6 = uVar18 + 1;
          pcVar19 = pcVar15;
          if (cVar1 != '\r') break;
          *(char *)((int)&local_12c + uVar18) = '\\';
          uVar18 = uVar18 + 2 & 0xffff;
          *(char *)((int)&local_12c + (uVar6 & 0xffff)) = 'r';
          if (pcVar26 == pcVar15) goto LAB_00069364;
        }
        if (cVar1 == '\n') {
          *(char *)((int)&local_12c + uVar18) = '\\';
          uVar6 = uVar18 + 2;
          *(char *)((int)&local_12c + (uVar18 + 1 & 0xffff)) = 'n';
        }
        else {
          *(char *)((int)&local_12c + uVar18) = cVar1;
        }
        uVar18 = uVar6 & 0xffff;
      } while (pcVar26 != pcVar15);
LAB_00069364:
      *(char *)((int)&local_12c + uVar18) = '\r';
      *(char *)((int)&local_12c + (uVar18 + 1 & 0xffff)) = '\n';
      bw_debug(0,"%s",&local_12c);
      memset(&local_12c,0,0x101);
      local_1b0 = param_2;
LAB_000693ba:
      pcVar19 = local_1b0 + 1;
      hfp_parse(iVar5,*local_1b0);
      if (*(int *)(iVar5 + 0x34) == 1) {
        uVar18 = (uint)*(ushort *)(iVar5 + 0x254);
        local_19c = uVar18;
        if (uVar18 == 0) {
          local_1a8 = 0;
        }
        else {
          pcVar15 = (char *)(iVar5 + 0x153);
          uVar6 = 0;
          do {
            pcVar15 = pcVar15 + 1;
            uVar6 = uVar6 + 1;
            if (*pcVar15 == '=' || *pcVar15 == ':') {
              local_1a8 = uVar18 - (uVar6 & 0xffff);
              local_19c = uVar6 & 0xffff;
              goto LAB_0006940e;
            }
          } while (uVar18 != uVar6);
          local_1a8 = 0;
        }
LAB_0006940e:
        __src = (void *)(iVar5 + 0x154 + local_19c);
        memset(&local_12c,0,0x101);
        memcpy(&local_12c,(void *)(iVar5 + 0x154),local_19c);
        sVar7 = strlen((char *)&local_12c);
        cVar1 = *(char *)((int)&local_12c + (sVar7 - 1));
        if (cVar1 == ':' || cVar1 == '=') {
          *(char *)((int)&local_12c + (sVar7 - 1)) = '\0';
          sVar7 = (sVar7 & 0xffff) - 1 & 0xffff;
        }
        sVar8 = 2;
        uVar6 = uVar18 - local_19c & 0xffff;
        local_1b4 = 0;
        pcVar15 = "\x01";
LAB_00069484:
        if ((sVar8 != sVar7) ||
           (iVar9 = memcmp(*(void **)(pcVar15 + 4),&local_12c,sVar7), iVar9 != 0)) {
LAB_0006946e:
          local_1b4 = local_1b4 + 1;
          if (pcVar15[0x14] != '\0') goto code_r0x0006947e;
          goto switchD_00069530_caseD_2;
        }
        uVar3 = find_param_num_from_payload(__src,local_1a8);
        bVar25 = pcVar15[8];
        uVar20 = (uint)bVar25;
        uVar27 = (uint)uVar3;
        bVar30 = 0xfe < uVar20;
        if (uVar20 != 0xff) {
          bVar30 = uVar20 <= uVar27;
        }
        if (!bVar30) goto LAB_0006946e;
        if (bVar25 <= uVar27) {
          uVar27 = (uint)bVar25;
        }
        if (uVar27 != 0) {
          uVar21 = 1;
          if (uVar20 == 0xff) {
            while ((find_parameter_from_payload(uVar21 & 0xff,__src,uVar6,&local_174,&local_17a),
                   local_17a == 0 ||
                   (bVar25 = **(byte **)(pcVar15 + 0xc), uVar10 = hfp_parameter_type(local_174),
                   bVar25 == uVar10 || bVar25 == 0x2a))) {
              bVar30 = uVar27 == uVar21;
              uVar21 = uVar21 + 1;
              if (bVar30) goto LAB_00069504;
            }
          }
          else {
            while ((find_parameter_from_payload(uVar21 & 0xff,__src,uVar6,&local_174,&local_17a),
                   local_17a == 0 ||
                   (uVar28 = (uint)*(byte *)(*(int *)(pcVar15 + 0xc) + uVar21 + -1),
                   uVar10 = hfp_parameter_type(local_174), uVar28 == uVar10 || uVar28 == 0x2a))) {
              bVar30 = uVar27 == uVar21;
              uVar21 = uVar21 + 1;
              if (bVar30) goto LAB_00069504;
            }
          }
          goto LAB_0006946e;
        }
LAB_00069504:
        memset(&local_12c,0,0x101);
        iVar9 = *(int *)(&DAT_000d5590 + local_1b4 * 0x14);
        *(int *)(iVar5 + 0x150) = iVar9;
        switch(iVar9) {
        case 1:
        case 3:
          uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_138 = 0;
          local_16c = (char *)0x0;
          local_168 = 0;
          local_158 = 0;
          local_150 = 0;
          local_148 = 0;
          local_140 = 0;
          uStack_134 = 0;
          uStack_154 = uStack_164;
          uStack_14c = uStack_164;
          uStack_144 = uStack_164;
          uStack_13c = uStack_164;
          uStack_130 = uStack_164;
          if (*(char *)(iVar5 + 0x40) != '\0') {
            sVar7 = strlen((char *)(iVar5 + 0x40));
            if (sVar7 < 0x3f) {
              sVar8 = sVar7 & 0xff;
            }
            else {
              sVar8 = 0x3f;
            }
            local_16c = (char *)CONCAT31(local_16c._1_3_,(char)sVar8);
            if (0x3e < sVar7) {
              sVar7 = sVar8;
            }
            memcpy((void *)((int)&local_16c + 1),(char *)(iVar5 + 0x40),sVar7);
          }
          puVar11 = (undefined1 *)btMalloc(0x44);
          if ((puVar11 != (undefined1 *)0x0) &&
             (iVar9 = blueware_create_event
                                (puVar11,BLUEWARE_HFP_AT_CMD_ACK_IND_STRUCT,iVar9 != 3,&local_16c),
             iVar9 != 0)) {
            (*blueware_evt_cb)(*puVar11,puVar11 + 1,0x43);
            btFree(puVar11);
          }
          uVar23 = store_bit(*(undefined4 *)(iVar5 + 0x3c),0);
          *(undefined1 *)(iVar5 + 0x40) = 0;
          *(undefined4 *)(iVar5 + 0x3c) = uVar23;
          libMessageCancel(0x6885d,iVar5);
          switch(*(undefined4 *)(iVar5 + 4)) {
          case 5:
            iVar9 = get_bit((undefined2)DAT_00162e20,7);
            iVar14 = get_bit(*(undefined4 *)(iVar5 + 0x14),9);
            if (iVar9 == 0 || iVar14 == 0) goto switchD_000697b4_caseD_7;
            *(undefined4 *)(iVar5 + 4) = 6;
            break;
          case 7:
switchD_000697b4_caseD_7:
            *(undefined4 *)(iVar5 + 4) = 8;
            break;
          case 9:
            *(undefined4 *)(iVar5 + 4) = 10;
            break;
          case 0xb:
            *(undefined4 *)(iVar5 + 4) = 0xc;
            break;
          case 0xd:
          case 0x13:
            FUN_00068958(iVar5);
            break;
          case 0x11:
            *(undefined4 *)(iVar5 + 4) = 0x12;
            break;
          case 0x14:
            if (*(int *)(iVar5 + 0x30) == 2) {
              *(undefined4 *)(iVar5 + 0x30) = 3;
            }
            else if (*(int *)(iVar5 + 0x30) == 6) {
              *(undefined4 *)(iVar5 + 0x30) = 7;
            }
          }
        case 0x22:
          *(undefined4 *)(iVar5 + 0x150) = 0;
        default:
          goto switchD_00069530_caseD_2;
        case 4:
          iVar9 = 0x1498;
          *(undefined4 *)(iVar5 + 0x150) = 0;
          goto LAB_00069b36;
        case 5:
          *(undefined4 *)(iVar5 + 0x150) = 0;
          find_parameter_from_payload(1,__src,uVar18 - local_19c & 0xffff,&local_174,&local_17a);
          memcpy(&local_12c,local_174,(uint)local_17a);
          lVar12 = strtol((char *)&local_12c,(char **)0x0,10);
          *(long *)(iVar5 + 0x14) = lVar12;
          puVar11 = (undefined1 *)btMalloc(7);
          if ((puVar11 != (undefined1 *)0x0) &&
             (iVar9 = blueware_create_event
                                (puVar11,BLUEWARE_HFP_REMOTE_FEATURES_IND_STRUCT,
                                 *(undefined4 *)(iVar5 + 0x14)), iVar9 != 0)) {
            (*blueware_evt_cb)(*puVar11,puVar11 + 1,6);
            btFree(puVar11);
          }
          puVar11 = (undefined1 *)btMalloc(4);
          if (puVar11 != (undefined1 *)0x0) {
            uVar23 = get_bit(*(undefined4 *)(iVar5 + 0x14),3);
            iVar9 = blueware_create_event
                              (puVar11,BLUEWARE_HFP_IN_BAND_RING_SETTING_IND_STRUCT,uVar23);
            if (iVar9 != 0) {
              (*blueware_evt_cb)(*puVar11,puVar11 + 1,3);
              btFree(puVar11);
            }
          }
          uVar3 = 1;
          puVar11 = (undefined1 *)btMalloc(4);
          if (puVar11 != (undefined1 *)0x0) {
            uVar23 = get_bit(*(undefined4 *)(iVar5 + 0x14),2);
            iVar9 = blueware_create_event
                              (puVar11,BLUEWARE_HFP_REMOTE_VOICE_RECOGNITION_SUPPORT_IND_STRUCT,
                               uVar23);
            goto joined_r0x0006a0ea;
          }
          goto switchD_00069530_caseD_2;
        case 7:
          *(undefined4 *)(iVar5 + 0x150) = 0;
          local_16c = (char *)0x0;
          local_168 = local_168 & 0xff000000;
          memcpy(&local_12c,__src,local_1a8);
          uVar2 = hfp_get_indicator_pos(&local_12c,"service");
          local_16c = (char *)CONCAT31(local_16c._1_3_,uVar2);
          iVar9 = hfp_get_indicator_pos(&local_12c,"callsetup");
          local_16c._0_3_ = CONCAT12((char)iVar9,(undefined2)local_16c);
          if (iVar9 == 0) {
            uVar2 = hfp_get_indicator_pos(&local_12c,"call_setup");
            local_16c._0_3_ = CONCAT12(uVar2,(undefined2)local_16c);
          }
          uVar2 = hfp_get_indicator_pos(&local_12c,"call\"");
          local_16c._0_2_ = CONCAT11(uVar2,(undefined1)local_16c);
          uVar2 = hfp_get_indicator_pos(&local_12c,"signal");
          local_16c = (char *)CONCAT13(uVar2,(undefined3)local_16c);
          uVar2 = hfp_get_indicator_pos(&local_12c,&DAT_000a060c);
          local_168 = CONCAT31(local_168._1_3_,uVar2);
          uVar2 = hfp_get_indicator_pos(&local_12c,"battchg");
          local_168._0_2_ = CONCAT11(uVar2,(undefined1)local_168);
          uVar2 = hfp_get_indicator_pos(&local_12c,"callheld");
          local_168._0_3_ = CONCAT12(uVar2,(undefined2)local_168);
          hfp_sort_indicator_index(iVar5 + 0x140,&local_16c);
          goto switchD_00069530_caseD_2;
        case 8:
          *(undefined4 *)(iVar5 + 0x150) = 0;
          pcVar15 = (char *)(iVar5 + 0x140);
          goto LAB_00069be0;
        case 0xd:
          local_178 = 0;
          uVar18 = uVar18 - local_19c & 0xffff;
          local_176 = 0;
          *(undefined4 *)(iVar5 + 0x150) = 0;
          find_parameter_from_payload(1,__src,uVar18,&local_170,&local_178);
          sVar7 = (size_t)local_178;
          if (((1 < sVar7) && (*local_170 == '\"')) && (local_170[sVar7 - 1] == '\"')) {
            uVar6 = sVar7 - 2;
            local_170 = local_170 + 1;
            sVar7 = uVar6 & 0xffff;
            local_178 = (ushort)uVar6;
          }
          if (uVar20 == 5) {
            find_parameter_from_payload(5,__src,uVar18,&local_16c,&local_176);
            sVar8 = (size_t)local_176;
            if (((sVar8 < 2) || (*local_16c != '\"')) || (local_16c[sVar8 - 1] != '\"')) {
              sVar7 = (size_t)local_178;
            }
            else {
              local_16c = local_16c + 1;
              sVar7 = (size_t)local_178;
              sVar8 = sVar8 - 2 & 0xffff;
            }
          }
          else {
            sVar8 = (size_t)local_176;
          }
          pcVar15 = local_16c;
          if (0x1f < sVar7) {
            sVar7 = 0x20;
          }
          local_178 = (ushort)sVar7;
          if (0x7f < sVar8) {
            sVar8 = 0x80;
          }
          local_12c = CONCAT31(local_12c._1_3_,(char)sVar7);
          local_176 = (ushort)sVar8;
          memcpy((void *)((int)&local_12c + 1),local_170,sVar7);
          *(char *)((int)&local_12c + sVar7 + 1) = (char)sVar8;
          memcpy((char *)((int)&local_12c + sVar7 + 2),pcVar15,sVar8);
          uVar18 = 0x80;
          puVar11 = (undefined1 *)btMalloc(0x83);
          if ((puVar11 != (undefined1 *)0x0) &&
             (iVar9 = blueware_create_event
                                (puVar11,BLUEWARE_HFP_CLIP_NOTIFICATION_IND_STRUCT,&local_12c,
                                 (char *)((int)&local_12c + local_178 + 1)), iVar9 != 0)) {
            uVar2 = *puVar11;
            goto LAB_000696c2;
          }
          goto switchD_00069530_caseD_2;
        case 0xf:
          uVar6 = uVar18 - local_19c & 0xffff;
          *(undefined4 *)(iVar5 + 0x150) = 0;
          find_parameter_from_payload(1,__src,uVar6,&local_174,&local_17a);
          memcpy(&local_12c,local_174,(uint)local_17a);
          uVar18 = strtol((char *)&local_12c,(char **)0x0,10);
          uVar18 = uVar18 & 0xffff;
          if (*(byte *)(iVar5 + 0x140) == uVar18) {
            find_parameter_from_payload(2,__src,uVar6,&local_174,&local_17a);
            memcpy(&local_12c,local_174,(uint)local_17a);
            lVar12 = strtol((char *)&local_12c,(char **)0x0,10);
            *(char *)(iVar5 + 0x147) = (char)lVar12;
            goto switchD_00069530_caseD_2;
          }
          if (*(byte *)(iVar5 + 0x141) == uVar18) {
            find_parameter_from_payload(2,__src,uVar6,&local_174,&local_17a);
            memcpy(&local_12c,local_174,(uint)local_17a);
            lVar12 = strtol((char *)&local_12c,(char **)0x0,10);
            iVar9 = 0x11ec;
            uVar4 = (undefined2)lVar12;
            *(char *)(iVar5 + 0x148) = (char)lVar12;
LAB_00069694:
            iVar9 = *(int *)((int)&__DT_PLTGOT + iVar9);
            uVar18 = (uint)*(ushort *)(iVar9 + 8);
            if ((0xfc < uVar18) ||
               (puVar11 = (undefined1 *)btMalloc(uVar18 + 3), puVar11 == (undefined1 *)0x0))
            goto switchD_00069530_caseD_2;
            iVar9 = blueware_create_event(puVar11,iVar9,uVar4,iVar5 + 0xc);
          }
          else {
            if (*(byte *)(iVar5 + 0x142) == uVar18) {
              find_parameter_from_payload(2,__src,uVar6,&local_174,&local_17a);
              memcpy(&local_12c,local_174,(uint)local_17a);
              lVar12 = strtol((char *)&local_12c,(char **)0x0,10);
              DAT_00162e46 = (char)lVar12;
              *(char *)(iVar5 + 0x149) = DAT_00162e46;
              puVar11 = (undefined1 *)btMalloc(10);
              if ((puVar11 != (undefined1 *)0x0) &&
                 (iVar9 = blueware_create_event
                                    (puVar11,BLUEWARE_HFP_CALL_SETUP_STATUS_CHANGED_IND_STRUCT,
                                     DAT_00162e46,iVar5 + 0xc), iVar9 != 0)) {
                (*blueware_evt_cb)(*puVar11,puVar11 + 1,9);
                btFree(puVar11);
              }
              goto switchD_00069530_caseD_2;
            }
            if (*(byte *)(iVar5 + 0x143) == uVar18) {
              find_parameter_from_payload(2,__src,uVar6,&local_174,&local_17a);
              memcpy(&local_12c,local_174,(uint)local_17a);
              lVar12 = strtol((char *)&local_12c,(char **)0x0,10);
              iVar9 = 0x15fc;
              uVar4 = (undefined2)lVar12;
              *(char *)(iVar5 + 0x14a) = (char)lVar12;
            }
            else if (*(byte *)(iVar5 + 0x144) == uVar18) {
              find_parameter_from_payload(2,__src,uVar6,&local_174,&local_17a);
              memcpy(&local_12c,local_174,(uint)local_17a);
              lVar12 = strtol((char *)&local_12c,(char **)0x0,10);
              iVar9 = 0x1198;
              uVar4 = (undefined2)lVar12;
              *(char *)(iVar5 + 0x14b) = (char)lVar12;
            }
            else {
              if (*(byte *)(iVar5 + 0x145) != uVar18) {
                if (*(byte *)(iVar5 + 0x146) == uVar18) {
                  find_parameter_from_payload(2,__src,uVar6,&local_174,&local_17a);
                  memcpy(&local_12c,local_174,(uint)local_17a);
                  lVar12 = strtol((char *)&local_12c,(char **)0x0,10);
                  uVar4 = (undefined2)lVar12;
                  iVar9 = 0x140c;
                  *(char *)(iVar5 + 0x14d) = (char)lVar12;
                  goto LAB_00069694;
                }
                goto switchD_00069530_caseD_2;
              }
              find_parameter_from_payload(2,__src,uVar6,&local_174,&local_17a);
              memcpy(&local_12c,local_174,(uint)local_17a);
              lVar12 = strtol((char *)&local_12c,(char **)0x0,10);
              uVar4 = (undefined2)lVar12;
              iVar9 = 0x1308;
              *(char *)(iVar5 + 0x14c) = (char)lVar12;
            }
            iVar9 = *(int *)((int)&__DT_PLTGOT + iVar9);
            uVar18 = (uint)*(ushort *)(iVar9 + 8);
            if ((0xfc < uVar18) ||
               (puVar11 = (undefined1 *)btMalloc(uVar18 + 3), puVar11 == (undefined1 *)0x0))
            goto switchD_00069530_caseD_2;
            iVar9 = blueware_create_event(puVar11,iVar9,uVar4);
          }
          if (iVar9 != 0) {
            uVar2 = *puVar11;
LAB_000696c2:
            (*blueware_evt_cb)(uVar2,puVar11 + 1,uVar18 + 2 & 0xffff);
            btFree(puVar11);
          }
          goto switchD_00069530_caseD_2;
        case 0x10:
          *(undefined4 *)(iVar5 + 0x150) = 0;
          find_parameter_from_payload(1,__src,uVar18 - local_19c & 0xffff,&local_174,&local_17a);
          sVar7 = (size_t)local_17a;
          if (sVar7 < 3) {
            if (sVar7 == 0) goto switchD_00069530_caseD_2;
          }
          else if ((*local_174 == '\"') && (local_174[sVar7 - 1] == '\"')) {
            uVar18 = sVar7 - 2;
            local_174 = local_174 + 1;
            sVar7 = uVar18 & 0xffff;
            local_17a = (ushort)uVar18;
          }
          local_12c = CONCAT31(local_12c._1_3_,(char)sVar7);
          memcpy((void *)((int)&local_12c + 1),local_174,sVar7);
          iVar9 = 0x1210;
          break;
        case 0x13:
          *(undefined4 *)(iVar5 + 0x150) = 0;
          find_parameter_from_payload(2,__src,uVar18 - local_19c & 0xffff,&local_174,&local_17a);
          sVar7 = (size_t)local_17a;
          if (sVar7 < 3) {
            if (sVar7 == 0) goto switchD_00069530_caseD_2;
          }
          else {
            if ((*local_174 == '\"') && (local_174[sVar7 - 1] == '\"')) {
              local_174 = local_174 + 1;
              sVar7 = sVar7 - 2 & 0xffff;
            }
            if (0x1f < sVar7) {
              sVar7 = 0x20;
            }
            local_17a = (ushort)sVar7;
          }
          local_12c = CONCAT31(local_12c._1_3_,(char)sVar7);
          memcpy((void *)((int)&local_12c + 1),local_174,sVar7);
          iVar9 = 0x146c;
          break;
        case 0x14:
          *(undefined4 *)(iVar5 + 0x150) = 0;
          find_parameter_from_payload(3,__src,uVar18 - local_19c & 0xffff,&local_174,&local_17a);
          sVar7 = (size_t)local_17a;
          if (sVar7 < 3) {
            if (sVar7 == 0) goto switchD_00069530_caseD_2;
          }
          else if ((*local_174 == '\"') && (local_174[sVar7 - 1] == '\"')) {
            uVar18 = sVar7 - 2;
            local_174 = local_174 + 1;
            sVar7 = uVar18 & 0xffff;
            local_17a = (ushort)uVar18;
          }
          local_12c = CONCAT31(local_12c._1_3_,(char)sVar7);
          memcpy((void *)((int)&local_12c + 1),local_174,sVar7);
          iVar9 = 0x1434;
          break;
        case 0x16:
          uVar23 = store_bit(*(undefined4 *)(iVar5 + 0x3c),0);
          *(undefined1 *)(iVar5 + 0x40) = 0;
          *(undefined4 *)(iVar5 + 0x3c) = uVar23;
          libMessageCancel(0x6885d,iVar5);
          *(undefined4 *)(iVar5 + 0x150) = 0;
          goto switchD_00069530_caseD_2;
        case 0x19:
          *(undefined4 *)(iVar5 + 0x150) = 0;
          uVar23 = store_bit(*(undefined4 *)(iVar5 + 0x3c),2,1);
          *(undefined4 *)(iVar5 + 0x3c) = uVar23;
          find_parameter_from_payload(1,__src,uVar18 - local_19c & 0xffff,&local_174,&local_17a);
          memcpy(&local_12c,local_174,(uint)local_17a);
          uVar18 = strtol((char *)&local_12c,(char **)0x0,10);
          *(char *)(iVar5 + 0x38) = (char)uVar18;
          if ((uVar18 & 0xff) == 2) {
            uVar23 = 99;
          }
          else {
            uVar23 = 0;
          }
          hci_set_voice_setting(uVar23);
          uVar3 = 2;
          puVar11 = (undefined1 *)btMalloc(5);
          if (puVar11 != (undefined1 *)0x0) {
            iVar9 = blueware_create_event
                              (puVar11,BLUEWARE_HFP_CODEC_EXCHANGED_IND_STRUCT,0,
                               *(undefined1 *)(iVar5 + 0x38));
            goto joined_r0x0006a0ea;
          }
          goto switchD_00069530_caseD_2;
        case 0x1f:
          *(undefined4 *)(iVar5 + 0x150) = 0;
          find_parameter_from_payload(1,__src,uVar18 - local_19c & 0xffff,&local_174,&local_17a);
          memcpy(&local_12c,local_174,(uint)local_17a);
          uVar23 = *(undefined4 *)(iVar5 + 0x14);
          uVar18 = strtol((char *)&local_12c,(char **)0x0,10);
          uVar23 = store_bit(uVar23,3,uVar18 & 0xff);
          *(undefined4 *)(iVar5 + 0x14) = uVar23;
          goto switchD_00069530_caseD_2;
        case 0x24:
          *(undefined4 *)(iVar5 + 0x150) = 0;
          find_parameter_from_payload(1,__src,uVar18 - local_19c & 0xffff,&local_174,&local_17a);
          memcpy(&local_12c,local_174,(uint)local_17a);
          uVar18 = strtol((char *)&local_12c,(char **)0x0,10);
          iVar9 = 0x1230;
          if ((uVar18 & 0xffff) == 0) {
LAB_00069b36:
            iVar9 = *(int *)((int)&__DT_PLTGOT + iVar9);
            uVar3 = *(ushort *)(iVar9 + 8);
            if ((uVar3 < 0xfd) &&
               (puVar11 = (undefined1 *)btMalloc(uVar3 + 3), puVar11 != (undefined1 *)0x0)) {
              iVar9 = blueware_create_event(puVar11,iVar9);
              goto joined_r0x0006a0ea;
            }
          }
          goto switchD_00069530_caseD_2;
        case 0x27:
          *(undefined4 *)(iVar5 + 0x150) = 0;
          find_parameter_from_payload(1,__src,uVar18 - local_19c & 0xffff,&local_174,&local_17a);
          memcpy(&local_12c,local_174,(uint)local_17a);
          lVar12 = strtol((char *)&local_12c,(char **)0x0,10);
          DAT_00162e44._1_1_ = (undefined1)lVar12;
          puVar11 = (undefined1 *)btMalloc(4);
          if (puVar11 != (undefined1 *)0x0) {
            iVar9 = blueware_create_event
                              (puVar11,BLUEWARE_HFP_MIC_GAIN_IND_STRUCT,DAT_00162e44._1_1_);
            goto joined_r0x00069bc4;
          }
          goto switchD_00069530_caseD_2;
        case 0x28:
          *(undefined4 *)(iVar5 + 0x150) = 0;
          find_parameter_from_payload(1,__src,uVar18 - local_19c & 0xffff,&local_174,&local_17a);
          memcpy(&local_12c,local_174,(uint)local_17a);
          lVar12 = strtol((char *)&local_12c,(char **)0x0,10);
          DAT_00162e44._0_1_ = (undefined1)lVar12;
          puVar11 = (undefined1 *)btMalloc(4);
          if (puVar11 != (undefined1 *)0x0) {
            iVar9 = blueware_create_event
                              (puVar11,BLUEWARE_HFP_SPK_GAIN_IND_STRUCT,(undefined1)DAT_00162e44);
joined_r0x00069bc4:
            uVar3 = 1;
            goto joined_r0x0006a0ea;
          }
          goto switchD_00069530_caseD_2;
        case 0x29:
          local_176 = 0;
          uVar18 = uVar18 - local_19c & 0xffff;
          *(undefined4 *)(iVar5 + 0x150) = 0;
          bVar25 = 0xff;
          find_parameter_from_payload(1,__src,uVar18,&local_170,&local_178);
          if ((local_178 != 0) && (bVar25 = *local_170 - 0x30, 9 < bVar25)) {
            bVar25 = 0xff;
          }
          find_parameter_from_payload(2,__src,uVar18,&local_170,&local_178);
          bVar24 = 0xff;
          if ((local_178 != 0) && (bVar24 = *local_170 - 0x30, 9 < bVar24)) {
            bVar24 = 0xff;
          }
          find_parameter_from_payload(3,__src,uVar18,&local_170,&local_178);
          if (local_178 == 0) {
            bVar16 = 0xff;
          }
          else {
            bVar16 = *local_170 - 0x30;
            if (9 < bVar16) {
              bVar16 = 0xff;
            }
          }
          find_parameter_from_payload(4,__src,uVar18,&local_170,&local_178);
          bVar29 = 0xff;
          if ((local_178 != 0) && (bVar29 = *local_170 - 0x30, 9 < bVar29)) {
            bVar29 = 0xff;
          }
          find_parameter_from_payload(5,__src,uVar18,&local_170,&local_178);
          if (local_178 == 0) {
            bVar17 = 0xff;
          }
          else {
            bVar17 = *local_170 - 0x30;
            if (9 < bVar17) {
              bVar17 = 0xff;
            }
          }
          find_parameter_from_payload(6,__src,uVar18,&local_16c,&local_176);
          sVar7 = (size_t)local_176;
          if (((1 < sVar7) && (*local_16c == '\"')) && (local_16c[sVar7 - 1] == '\"')) {
            local_16c = local_16c + 1;
            sVar7 = sVar7 - 2 & 0xffff;
          }
          if (0x1f < sVar7) {
            sVar7 = 0x20;
          }
          local_176 = (ushort)sVar7;
          local_12c = CONCAT31(local_12c._1_3_,(char)sVar7);
          memcpy((void *)((int)&local_12c + 1),local_16c,sVar7);
          uVar3 = 0x45;
          puVar11 = (undefined1 *)btMalloc(0x48);
          if ((puVar11 != (undefined1 *)0x0) &&
             (iVar9 = blueware_create_event
                                (puVar11,BLUEWARE_HFP_CLCC_NOTIFICATION_IND_STRUCT,bVar25,bVar24,
                                 bVar16,bVar29,bVar17,&local_12c), iVar9 != 0)) {
            uVar2 = *puVar11;
            goto LAB_0006988c;
          }
          goto switchD_00069530_caseD_2;
        case 0x2c:
          *(undefined4 *)(iVar5 + 0x150) = 0;
          find_parameter_from_payload(1,__src,uVar18 - local_19c & 0xffff,&local_174,&local_17a);
          memcpy(&local_12c,local_174,(uint)local_17a);
          uVar18 = strtol((char *)&local_12c,(char **)0x0,10);
          uVar3 = 1;
          puVar11 = (undefined1 *)btMalloc(4);
          if (puVar11 != (undefined1 *)0x0) {
            iVar9 = blueware_create_event
                              (puVar11,BLUEWARE_HFP_RESP_HOLD_NOTIFICATION_IND_STRUCT,
                               uVar18 & 0xffff);
            goto joined_r0x0006a0ea;
          }
          goto switchD_00069530_caseD_2;
        case 0x2d:
          *(undefined4 *)(iVar5 + 0x150) = 0;
          find_parameter_from_payload(1,__src,uVar18 - local_19c & 0xffff,&local_174,&local_17a);
          sVar7 = (size_t)local_17a;
          if (sVar7 < 3) {
            if (sVar7 == 0) goto switchD_00069530_caseD_2;
          }
          else if ((*local_174 == '\"') && (local_174[sVar7 - 1] == '\"')) {
            uVar18 = sVar7 - 2;
            local_174 = local_174 + 1;
            sVar7 = uVar18 & 0xffff;
            local_17a = (ushort)uVar18;
          }
          local_12c = CONCAT31(local_12c._1_3_,(char)sVar7);
          memcpy((void *)((int)&local_12c + 1),local_174,sVar7);
          iVar9 = 0x11e4;
        }
        iVar9 = *(int *)((int)&__DT_PLTGOT + iVar9);
        uVar3 = *(ushort *)(iVar9 + 8);
        if ((uVar3 < 0xfd) &&
           (puVar11 = (undefined1 *)btMalloc(uVar3 + 3), puVar11 != (undefined1 *)0x0)) {
          iVar9 = blueware_create_event(puVar11,iVar9,&local_12c);
          goto joined_r0x0006a0ea;
        }
        goto switchD_00069530_caseD_2;
      }
      goto LAB_000693b0;
    }
    uStack_128 = 0xd205d3c;
    local_124 = 10;
    bw_debug(0,"%s",&local_12c);
  }
LAB_000695a8:
  return;
LAB_00069be0:
  pcVar22 = pcVar15 + 1;
  if (*pcVar15 == '\0') goto switchD_0006a0b0_default;
  find_parameter_from_payload(*pcVar15,__src,uVar18 - local_19c & 0xffff,&local_174,&local_17a);
  if (local_17a == 0) goto switchD_00069530_caseD_2;
  memcpy(&local_12c,local_174,(uint)local_17a);
  uVar6 = strtol((char *)&local_12c,(char **)0x0,10);
  pcVar15[7] = (char)uVar6;
  switch(pcVar15 + (-0x140 - iVar5)) {
  case (char *)0x1:
    puVar11 = BLUEWARE_HFP_CALL_STATUS_CHANGED_IND_STRUCT;
    goto LAB_0006a17c;
  case (char *)0x2:
    puVar11 = BLUEWARE_HFP_CALL_SETUP_STATUS_CHANGED_IND_STRUCT;
    DAT_00162e46 = (char)uVar6;
LAB_0006a17c:
    iVar9 = 7;
    puVar13 = (undefined1 *)btMalloc(10);
    pcVar15 = pcVar22;
    if (puVar13 != (undefined1 *)0x0) {
      iVar14 = blueware_create_event(puVar13,puVar11,uVar6 & 0xffff,iVar5 + 0xc);
      goto joined_r0x0006a120;
    }
    goto LAB_00069be0;
  case (char *)0x3:
    puVar11 = BLUEWARE_HFP_SIGNAL_IND_STRUCT;
    break;
  case (char *)0x4:
    puVar11 = BLUEWARE_HFP_ROAM_IND_STRUCT;
    break;
  case (char *)0x5:
    puVar11 = BLUEWARE_HFP_BATTCHG_IND_STRUCT;
    break;
  case (char *)0x6:
    uVar3 = 7;
    puVar11 = (undefined1 *)btMalloc(10);
    if (puVar11 != (undefined1 *)0x0) {
      iVar9 = blueware_create_event
                        (puVar11,BLUEWARE_HFP_CALL_HELD_STATUS_CHANGED_IND_STRUCT,uVar6 & 0xffff,
                         iVar5 + 0xc);
joined_r0x0006a0ea:
      if (iVar9 != 0) {
        uVar2 = *puVar11;
LAB_0006988c:
        (*blueware_evt_cb)(uVar2,puVar11 + 1,uVar3 + 2);
        btFree(puVar11);
      }
    }
    goto switchD_00069530_caseD_2;
  default:
    goto switchD_0006a0b0_default;
  }
  iVar9 = 1;
  puVar13 = (undefined1 *)btMalloc(4);
  pcVar15 = pcVar22;
  if (puVar13 != (undefined1 *)0x0) {
    iVar14 = blueware_create_event(puVar13,puVar11,uVar6 & 0xffff);
joined_r0x0006a120:
    pcVar15 = pcVar22;
    if (iVar14 != 0) {
      (*blueware_evt_cb)(*puVar13,puVar13 + 1,iVar9 + 2);
      btFree(puVar13);
    }
  }
  goto LAB_00069be0;
switchD_0006a0b0_default:
  pcVar15 = pcVar22;
  if (pcVar22 + (-0x140 - iVar5) == (char *)0x7) goto switchD_00069530_caseD_2;
  goto LAB_00069be0;
code_r0x0006947e:
  sVar8 = strlen(*(char **)(pcVar15 + 0x18));
  pcVar15 = pcVar15 + 0x14;
  goto LAB_00069484;
switchD_00069530_caseD_2:
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined2 *)(iVar5 + 0x254) = 0;
  FUN_00068a78(iVar5);
LAB_000693b0:
  local_1b0 = pcVar19;
  if (pcVar26 == pcVar19) goto LAB_000695a8;
  goto LAB_000693ba;
}
