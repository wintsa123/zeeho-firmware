// 功能：处理 AvPrim。
// 名称：handleAvPrim
// 地址：0x118ac0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00118790) */
/* WARNING: Removing unreachable block (ram,0x00115f34) */

void handleAvPrim(int param_1,ushort *param_2)

{
  code *pcVar1;
  ushort uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  undefined2 uVar14;
  char *pcVar15;
  byte bVar16;
  ushort uVar17;
  char *pcVar18;
  uint uVar19;
  undefined1 uVar20;
  undefined4 *puVar21;
  char *unaff_r4;
  int *piVar22;
  int iVar23;
  byte *pbVar24;
  char *unaff_r5;
  char *unaff_r6;
  char cVar25;
  ushort *puVar26;
  int iVar27;
  bool bVar28;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *local_1c;

  pcVar15 = __stack_chk_guard;
  iVar11 = Av2Instance;
  local_1c = __stack_chk_guard;
  switch(*param_2) {
  case 0x8000:
    pcStack_24 = __stack_chk_guard;
    pcStack_20 = unaff_r4;
    local_1c = unaff_r5;
    uVar5 = connectionSlotLocateAv();
    if (uVar5 < 3) {
      *(char *)(param_1 + 0x10) = (char)uVar5;
      iVar11 = uVar5 * 0x30 + param_1;
      *(undefined1 *)(iVar11 + 0x28) = 1;
      *(undefined1 *)(iVar11 + 0x26) = 0;
      uVar17 = param_2[1];
      *(undefined1 *)(iVar11 + 0x25) = 1;
      iVar27 = (short)uVar5 * 0x30 + param_1;
      *(char *)(iVar11 + 0x24) = (char)uVar17;
      puVar21 = (undefined4 *)(param_1 + (uVar5 + 0x22) * 8);
      *(undefined4 *)(iVar27 + 0x38) = *(undefined4 *)(param_2 + 6);
      uVar10 = *(undefined4 *)(param_2 + 4);
      *puVar21 = *(undefined4 *)(param_2 + 2);
      puVar21[1] = uVar10;
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Connection established (id: %d)",uVar5);
      }
      iVar11 = av_has_other_connection(param_2 + 2);
      if (iVar11 == 0) {
        puVar21 = (undefined4 *)(param_1 + (*(byte *)(param_1 + 0x10) + 0x22) * 8);
        CsrBtCmRoleDiscoveryReqSend(*(undefined2 *)(param_1 + 0x14),*puVar21,puVar21[1]);
        iVar11 = filtersRun(param_1,0);
        if (((iVar11 == 0) && (iVar11 = ap_is_log_enable(), iVar11 != 0)) &&
           (iVar11 = get_log_level(), 1 < iVar11)) {
          __android_log_print(4,&DAT_002fd634,"Error initialising filters!\n");
        }
        puVar9 = (undefined2 *)CsrPmemAlloc(8);
        *puVar9 = 0x23;
        *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(iVar27 + 0x38);
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
      }
      else {
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          __android_log_print(4,&DAT_002fd634,"has other av connection");
        }
      }
      if (pcStack_24 == __stack_chk_guard) {
        local_1c = pcStack_20;
        puVar26 = param_2 + 2;
        pcStack_24 = __stack_chk_guard;
        if ((DAT_0047d284 != '\0') && (iVar11 = CsrBtBdAddrEq(puVar26,&DAT_0047d288), iVar11 != 0))
        {
          DAT_0047d284 = '\0';
        }
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          if (puVar26 == (ushort *)0x0) {
            iVar11 = __tls_get_addr(&PTR_0046c7b8);
            builtin_strncpy((char *)(iVar11 + 0x8c),"null",4);
            *(undefined1 *)(iVar11 + 0x90) = 0;
          }
          else {
            uVar17 = param_2[5];
            iVar11 = __tls_get_addr(&PTR_0046c7b8);
            pcStack_2c = *(char **)(param_2 + 2);
            uStack_30 = (uint *)(uint)(byte)param_2[4];
            snprintf((char *)(iVar11 + 0x8c),0x14,"%04X%02X%06X",(uint)uVar17);
          }
          iVar11 = __tls_get_addr(&PTR_0046c7b8);
          uStack_30 = (uint *)(iVar11 + 0x8c);
          __android_log_print(4,&DAT_002fd634,"%s addr:%s","handleA2dpConnectInd");
        }
        if (DAT_0047d290 != 0) {
          CsrSchedTimerCancel(DAT_0047d290,0);
          DAT_0047d290 = 0;
        }
        avrcp_check_a2dp_cancel(puVar26);
        if (pcStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        ap_send_a2dp_connected(puVar26,1);
        return;
      }
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"No more connections allowed!\n");
      }
      puVar9 = (undefined2 *)CsrPmemAlloc(4);
      *puVar9 = 4;
      *(char *)(puVar9 + 1) = (char)param_2[1];
      if (pcStack_24 == __stack_chk_guard) goto LAB_000dfd6c;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x8001:
    pcStack_2c = __stack_chk_guard;
    pcStack_24 = unaff_r4;
    local_1c = unaff_r6;
    uVar5 = getIndexFromAvConnId(Av2Instance,(char)param_2[1]);
    if (DAT_0047d290 != 0) {
      CsrSchedTimerCancel(DAT_0047d290,0);
      DAT_0047d290 = 0;
    }
    if (uVar5 < 3) {
      iVar27 = ap_is_log_enable();
      if (iVar27 == 0) {
        iVar27 = iVar11 + (uVar5 + 0x22) * 8;
      }
      else {
        iVar27 = get_log_level();
        if (iVar27 < 2) {
          iVar27 = iVar11 + (uVar5 + 0x22) * 8;
        }
        else {
          iVar27 = iVar11 + (uVar5 + 0x22) * 8;
          if (iVar27 == 0) {
            iVar12 = __tls_get_addr(&PTR_0046c7b8);
            builtin_strncpy((char *)(iVar12 + 0x8c),"null",4);
            *(undefined1 *)(iVar12 + 0x90) = 0;
          }
          else {
            iVar23 = iVar11 + (short)uVar5 * 8;
            puStack_38 = (uint *)0x31655c;
            iVar12 = __tls_get_addr(&PTR_0046c7b8);
            puStack_3c = *(uint **)(iVar23 + 0x110);
            puStack_40 = (uint *)(uint)*(byte *)(iVar23 + 0x114);
            snprintf((char *)(iVar12 + 0x8c),0x14,(char *)puStack_38,
                     (uint)*(ushort *)(iVar23 + 0x116));
          }
          puStack_3c = (uint *)(uint)param_2[2];
          puStack_34 = (uint *)0x3092cc;
          puStack_38 = (uint *)&DAT_002fd634;
          iVar12 = __tls_get_addr(&PTR_0046c7b8);
          puStack_40 = (uint *)(iVar12 + 0x8c);
          __android_log_print(4,puStack_38,puStack_34,"handleA2dpDisconnectInd");
        }
      }
      if (*(char *)(uVar5 * 0x30 + iVar11 + 0x25) == '\x03') {
        ap_send_a2dp_streaming(iVar27,0);
      }
      *(char *)(iVar11 + 0x10) = (char)uVar5;
      iVar12 = uVar5 * 0x30 + iVar11;
      *(undefined1 *)((uint)*(byte *)(iVar12 + 0x2a) + iVar11 + 0xb8) = 0;
      *(undefined1 *)(iVar12 + 0x25) = 0;
      *(undefined1 *)(iVar12 + 0x28) = 0;
      *(undefined1 *)(iVar12 + 0x26) = 0;
      *(undefined1 *)(iVar12 + 0x24) = 0xff;
      *(undefined1 *)(iVar12 + 0x2b) = 0xff;
      iVar12 = ap_is_log_enable();
      if ((iVar12 != 0) && (iVar12 = get_log_level(), 1 < iVar12)) {
        __android_log_print(4,&DAT_002fd634,"Disconnected AV\n");
      }
      iVar12 = filtersRun(iVar11,3);
      if (((iVar12 == 0) && (iVar12 = ap_is_log_enable(), iVar12 != 0)) &&
         (iVar12 = get_log_level(), 1 < iVar12)) {
        __android_log_print(4,&DAT_002fd634,"Error disconnecting (filter close error)\n");
      }
      iVar11 = filtersRun(iVar11,1);
      if (((iVar11 == 0) && (iVar11 = ap_is_log_enable(), iVar11 != 0)) &&
         (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Error deinitialising filters!\n");
      }
      uVar10 = ap_get_module();
      switch(uVar10) {
      case 0x8410:
      case 0x8411:
      case 0x8412:
      case 0x8414:
      case 0x8415:
      case 0x8416:
        Bcm_Send_HCI_High_priority_Connection(0,iVar27);
      }
      if ((DAT_0047d284 != '\0') && (iVar11 = CsrBtBdAddrEq(iVar27,&DAT_0047d288), iVar11 != 0)) {
        DAT_0047d284 = '\0';
      }
      if (ap_a2dp_disconnect_reason != (code *)0x0) {
        (*ap_a2dp_disconnect_reason)(iVar27,param_2[2]);
      }
      pairlist_sort();
      if (pcStack_2c == __stack_chk_guard) {
        ap_send_a2dp_disconnected(iVar27);
        return;
      }
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 == 0) || (iVar11 = get_log_level(), iVar11 < 1)) {
        if (pcStack_2c == __stack_chk_guard) {
          return;
        }
      }
      else if (pcStack_2c == __stack_chk_guard) {
        uVar10 = 6;
        pcVar15 = "%s connection not found";
        pcVar18 = "handleA2dpDisconnectInd";
        goto LAB_000dff8c;
      }
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x8002:
    pcStack_2c = __stack_chk_guard;
    pcStack_24 = unaff_r4;
    local_1c = unaff_r6;
    uVar5 = getIndexFromAvConnId(param_1,(char)param_2[1]);
    if (2 < uVar5) {
      iVar11 = ap_is_log_enable();
      if ((iVar11 == 0) || (iVar11 = get_log_level(), iVar11 < 1)) {
        if (pcStack_2c == __stack_chk_guard) {
          return;
        }
      }
      else if (pcStack_2c == __stack_chk_guard) {
        uVar10 = 6;
        pcVar15 = "%s unknown connection";
        pcVar18 = "handleAvDiscoverInd";
        goto LAB_000dff8c;
      }
LAB_001165ce:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar11 = ap_is_log_enable();
    if ((iVar11 == 0) || (iVar11 = get_log_level(), iVar11 < 2)) {
      iVar11 = param_1 + (uVar5 + 0x22) * 8;
    }
    else {
      iVar11 = param_1 + (uVar5 + 0x22) * 8;
      if (iVar11 == 0) {
        iVar27 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar27 + 100),"null",4);
        *(undefined1 *)(iVar27 + 0x68) = 0;
      }
      else {
        iVar12 = param_1 + (short)uVar5 * 8;
        iVar27 = __tls_get_addr(&PTR_0046c7b8);
        puStack_3c = *(uint **)(iVar12 + 0x110);
        puStack_40 = (uint *)(uint)*(byte *)(iVar12 + 0x114);
        snprintf((char *)(iVar27 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar12 + 0x116));
      }
      puStack_34 = (uint *)0x2fe048;
      iVar27 = __tls_get_addr(&PTR_0046c7b8);
      puStack_40 = (uint *)(iVar27 + 100);
      __android_log_print(4,&DAT_002fd634,puStack_34,"handleAvDiscoverInd");
    }
    handleA2dpDiscoverInd(param_2);
    pcVar18 = (char *)CsrPmemAlloc(4);
    pcVar15 = (char *)(param_1 + 0xb7);
    do {
      *pcVar18 = pcVar15[-3];
      pcVar15 = pcVar15 + 1;
      pcVar18[1] = *pcVar15;
      if (*pcVar15 == '\0') break;
    } while (pcVar15 != (char *)(param_1 + 0xbb));
    pcVar18[2] = '\0';
    if (*(char *)(param_1 + 0x21) == '\0') {
      pcVar18[3] = '\x01';
    }
    else {
      pcVar18[3] = '\0';
    }
    iVar11 = av_has_other_connection(iVar11);
    if (iVar11 == 0) {
      puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar9 = 0x14;
      *(char *)(puVar9 + 1) = (char)param_2[1];
      uVar20 = *(undefined1 *)((int)param_2 + 3);
      *(undefined1 *)(puVar9 + 6) = 0;
      *(char **)(puVar9 + 4) = pcVar18;
      *(undefined1 *)((int)puVar9 + 3) = uVar20;
      pcVar15 = __stack_chk_guard;
      *(undefined1 *)(puVar9 + 2) = 1;
      if (pcStack_2c != pcVar15) goto LAB_001165ce;
    }
    else {
      puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar9 = 0x14;
      *(char *)(puVar9 + 1) = (char)param_2[1];
      uVar20 = *(undefined1 *)((int)param_2 + 3);
      *(undefined1 *)(puVar9 + 6) = 0x19;
      *(undefined1 *)(puVar9 + 2) = 0;
      *(undefined1 *)((int)puVar9 + 3) = uVar20;
      pcVar15 = __stack_chk_guard;
      *(undefined4 *)(puVar9 + 4) = 0;
      if (pcStack_2c != pcVar15) goto LAB_001165ce;
    }
    goto LAB_000dfd6c;
  case 0x8003:
  case 0x8023:
    pcStack_24 = __stack_chk_guard;
    uVar5 = getIndexFromAvConnId(param_1,(char)param_2[1]);
    if (uVar5 == 3) {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 0 < iVar11)) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleAvGetCapabilitiesInd");
      }
    }
    else {
      handleA2dpGetCapabilitiesInd(param_2);
      *(char *)(param_1 + 0x10) = (char)uVar5;
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        iVar27 = param_1 + (short)uVar5 * 8;
        iVar11 = __tls_get_addr(&PTR_0046c7b8);
        pcStack_2c = *(char **)(iVar27 + 0x110);
        uStack_30 = (uint *)(uint)*(byte *)(iVar27 + 0x114);
        snprintf((char *)(iVar11 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar27 + 0x116));
        pcStack_2c = (char *)(uint)*(byte *)(param_1 + 0x10);
        uStack_30 = (uint *)(iVar11 + 100);
        __android_log_print(4,&DAT_002fd634,"%s:%s currentconnection=%d",
                            "handleAvGetCapabilitiesInd");
      }
      pvVar6 = (void *)filtersGetCaps(param_1,(int)&uStack_28 + 3);
      if ((uVar5 < 3 && pvVar6 != (void *)0x0) &&
         (iVar11 = av_has_other_connection(param_1 + (uVar5 + 0x22) * 8), iVar11 == 0)) {
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          __android_log_print(4,&DAT_002fd634,
                              "Remote side requested capabilities, sending response\n");
        }
        if (*param_2 == 0x8003) {
          puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
          *puVar9 = 0x15;
          *(char *)(puVar9 + 1) = (char)param_2[1];
          uVar20 = *(undefined1 *)((int)param_2 + 3);
          *(void **)(puVar9 + 4) = pvVar6;
          *(undefined1 *)(puVar9 + 6) = 0;
          *(undefined1 *)((int)puVar9 + 3) = uVar20;
          puVar9[2] = (ushort)uStack_28._3_1_;
          CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
        }
        else {
          pvVar7 = (void *)CsrPmemAlloc(uStack_28._3_1_ + 2);
          memcpy(pvVar7,pvVar6,uStack_28 >> 0x18);
          *(undefined1 *)((int)pvVar7 + (uint)uStack_28._3_1_) = 8;
          *(undefined1 *)((int)pvVar7 + uStack_28._3_1_ + 1) = 0;
          CsrPmemFree(pvVar6);
          puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
          *puVar9 = 0x22;
          *(char *)(puVar9 + 1) = (char)param_2[1];
          uVar20 = *(undefined1 *)((int)param_2 + 3);
          *(undefined1 *)(puVar9 + 6) = 0;
          *(void **)(puVar9 + 4) = pvVar7;
          *(undefined1 *)((int)puVar9 + 3) = uVar20;
          puVar9[2] = uStack_28._3_1_ + 2;
          CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
        }
      }
      else {
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          __android_log_print(4,&DAT_002fd634,
                              "GetCapabilities command rejected - note that capabilities is not supported for MP3\n"
                             );
        }
        if (*param_2 == 0x8003) {
          puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
          uVar14 = 0x15;
        }
        else {
          puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
          uVar14 = 0x22;
        }
        *puVar9 = uVar14;
        *(char *)(puVar9 + 1) = (char)param_2[1];
        uVar20 = *(undefined1 *)((int)param_2 + 3);
        *(undefined1 *)(puVar9 + 6) = 0x12;
        puVar9[2] = 0;
        *(undefined1 *)((int)puVar9 + 3) = uVar20;
        *(undefined4 *)(puVar9 + 4) = 0;
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
      }
    }
    if (pcStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x8004:
    *(undefined1 *)(param_1 + 0x10e) = 0;
    puStack_38 = (uint *)&__stack_chk_guard;
    pcStack_2c = __stack_chk_guard;
    handleA2dpSetConfigurationInd(param_2);
    uVar5 = getIndexFromAvConnId(param_1,(char)param_2[1]);
    if ((2 < uVar5) || (iVar11 = av_has_other_connection(param_1 + (uVar5 + 0x22) * 8), iVar11 != 0)
       ) {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Invalid connection ID\n");
      }
      puVar9 = (undefined2 *)CsrPmemAlloc(6);
      *puVar9 = 0x16;
      *(undefined1 *)(puVar9 + 1) =
           *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 0x10) * 0x30 + 0x2b);
      *(undefined1 *)((int)puVar9 + 3) = *(undefined1 *)((int)param_2 + 3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x116f46);
      (*pcVar1)();
    }
    puStack_34 = (uint *)(uVar5 * 0x10);
    *(char *)(uVar5 * 0x30 + param_1 + 0x2b) = (char)param_2[2];
    pcVar15 = *(char **)(param_2 + 6);
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      __android_log_print(4,&DAT_002fd634,"Configuration request received\n");
    }
    iVar11 = (uVar5 * 0x40 - (int)puStack_34) + param_1;
    if (*(char *)((uint)*(byte *)(iVar11 + 0x2a) + param_1 + 0xb8) == '\0') {
      uStack_30 = (uint *)((uint)uStack_30 & 0xffff);
      if (pcVar15 != (char *)0x0) {
        do {
          cVar25 = *pcVar15;
          if (cVar25 == '\a') {
            iVar27 = filtersSetConfig(param_1,pcVar15,0);
joined_r0x0011700a:
            if (iVar27 != 0) goto LAB_00117010;
          }
          else {
            if (cVar25 != '\b') {
              if (cVar25 == '\x04') {
                iVar27 = CsrBtAvValidateServiceCap(pcVar15);
                *(undefined1 *)(param_1 + 0x10e) = 1;
              }
              else {
                iVar27 = CsrBtAvValidateServiceCap(pcVar15);
              }
              goto joined_r0x0011700a;
            }
            *(undefined1 *)((uint)*(byte *)(iVar11 + 0x2a) + param_1 + 0xbc) = 1;
          }
          pcVar15 = (char *)CsrBtAvGetServiceCap
                                      (0xffff,*(undefined4 *)(param_2 + 6),param_2[4],
                                       (int)&uStack_30 + 2);
        } while (pcVar15 != (char *)0x0);
      }
      uStack_30 = (uint *)((uint)uStack_30 & 0xffff);
      CsrBtAvGetServiceCap(7,*(undefined4 *)(param_2 + 6),param_2[4],(int)&uStack_30 + 2);
      *(undefined1 *)
       ((uint)*(byte *)((uVar5 * 0x40 - (int)puStack_34) + param_1 + 0x2a) + param_1 + 0xb8) = 1;
      puVar9 = (undefined2 *)CsrPmemAlloc(6);
      *puVar9 = 0x16;
      *(char *)(puVar9 + 1) = (char)param_2[2];
      uVar20 = *(undefined1 *)((int)param_2 + 3);
      *(undefined1 *)(puVar9 + 2) = 0;
      *(undefined1 *)((int)puVar9 + 5) = 0;
      *(undefined1 *)((int)puVar9 + 3) = uVar20;
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Configuration has been accepted\n");
      }
      if (*(char *)(param_1 + 0x21) == '\0') {
        puVar9 = (undefined2 *)CsrPmemAlloc(8);
        uVar14 = CSR_BT_AV_IFACEQUEUE;
        puVar9[2] = 0x32;
        *puVar9 = 0x21;
        *(char *)(puVar9 + 3) = (char)param_2[1];
        bVar16 = *(byte *)(param_1 + 0xc0);
        *(byte *)(param_1 + 0xc0) = bVar16 + 1;
        *(byte *)(puVar9 + 1) = bVar16 & 0xf;
        CsrSchedMessagePut(uVar14,0x11a,puVar9);
      }
    }
    else {
      iVar27 = 0x13;
LAB_00117010:
      puVar9 = (undefined2 *)CsrPmemAlloc(6);
      *puVar9 = 0x16;
      *(undefined1 *)(puVar9 + 1) =
           *(undefined1 *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2b);
      *(undefined1 *)((int)puVar9 + 3) = *(undefined1 *)((int)param_2 + 3);
      cVar25 = *pcVar15;
      *(char *)((int)puVar9 + 5) = (char)iVar27;
      *(char *)(puVar9 + 2) = cVar25;
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Configuration has been rejected (Error code: 0x%x)\n",
                            iVar27);
      }
      *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 0x10) * 0x30 + 0x2b) = 0xff;
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
    }
    if (pcStack_2c != (char *)*puStack_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x8005:
    pcStack_2c = __stack_chk_guard;
    uVar5 = getIndexFromShandle(param_1,(char)param_2[1]);
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      if (param_1 + (uVar5 + 0x22) * 8 == 0) {
        iVar11 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar11 + 100),"null",4);
        *(undefined1 *)(iVar11 + 0x68) = 0;
      }
      else {
        iVar27 = param_1 + (short)uVar5 * 8;
        iVar11 = __tls_get_addr(&PTR_0046c7b8);
        puStack_3c = *(uint **)(iVar27 + 0x110);
        puStack_40 = (uint *)(uint)*(byte *)(iVar27 + 0x114);
        snprintf((char *)(iVar11 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar27 + 0x116));
      }
      puStack_34 = (uint *)0x2fe048;
      iVar11 = __tls_get_addr(&PTR_0046c7b8);
      puStack_40 = (uint *)(iVar11 + 100);
      __android_log_print(4,&DAT_002fd634,puStack_34,"handleAvGetConfigurationInd");
    }
    handleA2dpGetConfigurationInd(param_2);
    if (*(char *)((uint)*(byte *)(uVar5 * 0x30 + param_1 + 0x2a) + param_1 + 0xb8) == '\0' ||
        2 < uVar5) {
      puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar9 = 0x17;
      *(char *)(puVar9 + 1) = (char)param_2[1];
      uVar20 = *(undefined1 *)((int)param_2 + 3);
      puVar9[2] = 0;
      *(undefined4 *)(puVar9 + 4) = 0;
      *(undefined1 *)((int)puVar9 + 3) = uVar20;
      *(undefined1 *)(puVar9 + 6) = 0x12;
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
    }
    else {
      pvVar7 = (void *)filtersGetConfig(param_1,(int)&uStack_30 + 3);
      pvVar6 = pvVar7;
      if (uStack_30._3_1_ != 0) {
        pvVar6 = (void *)CsrPmemAlloc();
        memcpy(pvVar6,pvVar7,(uint)uStack_30 >> 0x18);
      }
      puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar9 = 0x17;
      *(char *)(puVar9 + 1) = (char)param_2[1];
      uVar20 = *(undefined1 *)((int)param_2 + 3);
      *(void **)(puVar9 + 4) = pvVar6;
      *(undefined1 *)(puVar9 + 6) = 0;
      *(undefined1 *)((int)puVar9 + 3) = uVar20;
      puVar9[2] = (ushort)uStack_30._3_1_;
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
    }
    if (pcStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x8006:
    pcStack_2c = __stack_chk_guard;
    uVar5 = getIndexFromShandle(param_1,(char)param_2[1]);
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      if (param_1 + (uVar5 + 0x22) * 8 == 0) {
        iVar11 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar11 + 100),"null",4);
        *(undefined1 *)(iVar11 + 0x68) = 0;
      }
      else {
        iVar27 = param_1 + (short)uVar5 * 8;
        iVar11 = __tls_get_addr(&PTR_0046c7b8);
        puStack_3c = *(uint **)(iVar27 + 0x110);
        puStack_40 = (uint *)(uint)*(byte *)(iVar27 + 0x114);
        snprintf((char *)(iVar11 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar27 + 0x116));
      }
      puStack_34 = (uint *)0x2fe048;
      iVar11 = __tls_get_addr(&PTR_0046c7b8);
      puStack_40 = (uint *)(iVar11 + 100);
      __android_log_print(4,&DAT_002fd634,puStack_34,"handleAvReconfigureInd");
    }
    handleA2dpReconfigureInd(param_2);
    pbVar24 = *(byte **)(param_2 + 4);
    bVar28 = uVar5 == 2;
    if (uVar5 < 3) {
      bVar28 = *(char *)(uVar5 * 0x30 + param_1 + 0x2b) == (char)param_2[1];
    }
    if (bVar28) {
      if (*(char *)((uint)*(byte *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2a) +
                    param_1 + 0xb8) == '\x01') {
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          __android_log_print(4,&DAT_002fd634,"Reconfiguration indication received...\n");
        }
        uStack_30 = (uint *)(uint)(ushort)uStack_30;
        if (pbVar24 == (byte *)0x0) {
LAB_0011806e:
          iVar11 = ap_is_log_enable();
          if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
            __android_log_print(4,&DAT_002fd634,
                                "Reconfiguration parameters OK, sending accept response\n");
          }
          puVar9 = (undefined2 *)CsrPmemAlloc(6);
          *puVar9 = 0x18;
          *(char *)(puVar9 + 1) = (char)param_2[1];
          uVar20 = *(undefined1 *)((int)param_2 + 3);
          *(undefined1 *)(puVar9 + 2) = 0;
          *(undefined1 *)((int)puVar9 + 5) = 0;
          *(undefined1 *)((int)puVar9 + 3) = uVar20;
          CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
          if ((*(char *)(param_1 + 0x21) == '\0') &&
             (*(char *)((uint)*(byte *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2a) +
                        param_1 + 0xbc) != '\0')) {
            puVar9 = (undefined2 *)CsrPmemAlloc(8);
            uVar14 = CSR_BT_AV_IFACEQUEUE;
            puVar9[2] = 400;
            *puVar9 = 0x21;
            *(char *)(puVar9 + 3) = (char)param_2[1];
            bVar16 = *(byte *)(param_1 + 0xc0);
            *(byte *)(param_1 + 0xc0) = bVar16 + 1;
            *(byte *)(puVar9 + 1) = bVar16 & 0xf;
            CsrSchedMessagePut(uVar14,0x11a,puVar9);
          }
          CsrPmemFree(*(undefined4 *)(param_2 + 4));
          goto LAB_00117f68;
        }
        do {
          bVar16 = *pbVar24;
          if (bVar16 == 7) {
            iVar11 = filtersSetConfig(param_1,pbVar24,0);
            if (iVar11 == 0) goto LAB_0011806e;
            uVar20 = 0x29;
          }
          else if (bVar16 == 1) {
            uVar20 = 0x1a;
          }
          else if (bVar16 < 8) {
            uVar20 = 0x29;
          }
          else {
            uVar20 = 0x17;
          }
          pbVar24 = (byte *)CsrBtAvGetServiceCap
                                      (0xffff,*(undefined4 *)(param_2 + 4),param_2[2],
                                       (int)&uStack_30 + 2);
        } while (pbVar24 != (byte *)0x0);
        pbVar24 = *(byte **)(param_2 + 4);
      }
      else {
        uVar20 = 0x14;
      }
      iVar11 = ap_is_log_enable();
    }
    else {
      uVar20 = 0x12;
      iVar11 = ap_is_log_enable();
    }
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      __android_log_print(4,&DAT_002fd634,
                          "Reconfiguration parameters not accepted, sending reject response\n");
    }
    puVar9 = (undefined2 *)CsrPmemAlloc(6);
    *puVar9 = 0x18;
    *(char *)(puVar9 + 1) = (char)param_2[1];
    *(undefined1 *)((int)puVar9 + 3) = *(undefined1 *)((int)param_2 + 3);
    bVar16 = *pbVar24;
    *(undefined1 *)((int)puVar9 + 5) = uVar20;
    *(byte *)(puVar9 + 2) = bVar16;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
LAB_00117f68:
    if (pcStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x8007:
    pcStack_2c = __stack_chk_guard;
    pcStack_24 = unaff_r4;
    local_1c = unaff_r6;
    handleA2dpOpenInd(param_2);
    uVar5 = getIndexFromShandle(param_1,(char)param_2[1]);
    iVar11 = uVar5 * 0x30 + param_1;
    bVar28 = uVar5 == 2;
    if (uVar5 < 3) {
      bVar28 = *(char *)(iVar11 + 0x2b) == (char)param_2[1];
    }
    if ((!bVar28) ||
       (puStack_34 = (uint *)av_has_other_connection(param_1 + (uVar5 + 0x22) * 8),
       puStack_34 != (uint *)0x0)) {
      puVar9 = (undefined2 *)CsrPmemAlloc(6);
      *puVar9 = 0x19;
      *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(uVar5 * 0x30 + param_1 + 0x2b);
      uVar20 = *(undefined1 *)((int)param_2 + 3);
      *(undefined1 *)(puVar9 + 2) = 0x12;
      *(undefined1 *)((int)puVar9 + 3) = uVar20;
      if (pcStack_2c == __stack_chk_guard) goto LAB_000dfd6c;
    }
    else {
      puVar9 = (undefined2 *)CsrPmemAlloc(8);
      *puVar9 = 0x23;
      *(undefined4 *)(puVar9 + 2) = *(undefined4 *)((uVar5 + 1) * 0x30 + param_1 + 8);
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
      puVar9 = (undefined2 *)CsrPmemAlloc(6);
      uVar14 = CSR_BT_AV_IFACEQUEUE;
      *puVar9 = 0x19;
      *(char *)(puVar9 + 1) = (char)param_2[1];
      *(undefined1 *)((int)puVar9 + 3) = *(undefined1 *)((int)param_2 + 3);
      *(undefined1 *)(puVar9 + 2) = puStack_34._0_1_;
      CsrSchedMessagePut(uVar14,0x11a,puVar9);
      *(undefined1 *)(iVar11 + 0x29) = 1;
      *(undefined1 *)(iVar11 + 0x25) = 2;
      *(undefined1 *)((uint)*(byte *)(iVar11 + 0x2a) + param_1 + 0xb8) = 1;
      iVar11 = ap_is_log_enable();
      if ((iVar11 == 0) || (iVar11 = get_log_level(), iVar11 < 2)) {
        if (pcStack_2c == __stack_chk_guard) {
          return;
        }
      }
      else if (pcStack_2c == __stack_chk_guard) {
        uVar10 = 4;
        pcVar15 = "Received request to open stream\n";
        pcVar18 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x8008:
    pcStack_2c = __stack_chk_guard;
    pcStack_24 = unaff_r4;
    local_1c = unaff_r6;
    uVar5 = getIndexFromShandle(param_1,**(undefined1 **)(param_2 + 2));
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      if (param_1 + (uVar5 + 0x22) * 8 == 0) {
        iVar11 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar11 + 100),"null",4);
        *(undefined1 *)(iVar11 + 0x68) = 0;
      }
      else {
        iVar27 = param_1 + (short)uVar5 * 8;
        iVar11 = __tls_get_addr(&PTR_0046c7b8);
        puStack_3c = *(uint **)(iVar27 + 0x110);
        puStack_40 = (uint *)(uint)*(byte *)(iVar27 + 0x114);
        snprintf((char *)(iVar11 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar27 + 0x116));
      }
      puStack_3c = (uint *)(uint)**(byte **)(param_2 + 2);
      puStack_34 = (uint *)0x306c1c;
      iVar11 = __tls_get_addr(&PTR_0046c7b8);
      puStack_40 = (uint *)(iVar11 + 100);
      __android_log_print(4,&DAT_002fd634,puStack_34,"handleAvStartInd");
    }
    cVar25 = '\0';
    if (*(char *)((int)param_2 + 3) == '\0') {
LAB_001176a0:
      iVar11 = av_has_other_connection(param_1 + (uVar5 + 0x22) * 8);
      if (iVar11 == 0) {
        puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
        *(undefined1 *)((int)puVar9 + 3) = 0;
        *puVar9 = 0x1a;
        uVar17 = param_2[1];
        *(undefined1 *)(puVar9 + 6) = 0;
        *(char *)(puVar9 + 1) = (char)uVar17;
        *(undefined1 *)(puVar9 + 2) = *(undefined1 *)((int)param_2 + 3);
        *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_2 + 2);
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
        *(undefined1 *)(uVar5 * 0x30 + param_1 + 0x25) = 3;
        handleA2dpStartInd(param_2);
        iVar11 = filtersRun(param_1,4);
        if (((iVar11 == 0) && (iVar11 = ap_is_log_enable(), iVar11 != 0)) &&
           (iVar11 = get_log_level(), 1 < iVar11)) {
          __android_log_print(4,&DAT_002fd634,"Unable to start stream (filter start error)\n");
        }
        iVar11 = ap_is_log_enable();
        if ((iVar11 == 0) || (iVar11 = get_log_level(), iVar11 < 2)) {
          if (pcStack_2c == __stack_chk_guard) {
            return;
          }
        }
        else if (pcStack_2c == __stack_chk_guard) {
          uVar10 = 4;
          pcVar15 = "Stream started";
          pcVar18 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_001177b6;
      }
LAB_0011758a:
      uVar20 = 0;
      iVar11 = ap_is_log_enable();
    }
    else {
      cVar25 = **(char **)(param_2 + 2);
      iVar11 = uVar5 * 0x30 + param_1;
      bVar28 = uVar5 == 2;
      if (uVar5 < 3) {
        bVar28 = *(char *)(iVar11 + 0x2b) == cVar25;
      }
      if (bVar28) {
        *(char *)(param_1 + 0x10) = (char)uVar5;
        if (*(char *)(iVar11 + 0x25) == '\x02') {
          uVar8 = 0;
          do {
            iVar27 = filtersRun(param_1,2);
            if (iVar27 == 0) {
              iVar11 = ap_is_log_enable();
              if ((iVar11 == 0) || (iVar11 = get_log_level(), iVar11 < 2)) {
                uVar19 = (uint)*(byte *)((int)param_2 + 3);
              }
              else {
                __android_log_print(4,&DAT_002fd634,
                                    "Unable to configure local stream end-point (filter open error)\n"
                                   );
                uVar19 = (uint)*(byte *)((int)param_2 + 3);
              }
LAB_00117584:
              if (uVar19 == uVar8) goto LAB_001176a0;
              goto LAB_0011758a;
            }
            uVar19 = (uint)*(byte *)((int)param_2 + 3);
            uVar8 = uVar8 + 1 & 0xff;
            if (uVar19 <= uVar8) goto LAB_00117584;
            cVar25 = *(char *)(*(int *)(param_2 + 2) + uVar8);
            if (*(char *)(iVar11 + 0x2b) != cVar25) goto LAB_001175aa;
            *(char *)(param_1 + 0x10) = (char)uVar5;
          } while (*(char *)(iVar11 + 0x25) == '\x02');
        }
        iVar11 = ap_is_log_enable();
        if ((iVar11 == 0) || (iVar11 = get_log_level(), iVar11 < 1)) {
          uVar20 = 0x31;
        }
        else {
          uVar20 = 0x31;
          __android_log_print(6,&DAT_002fd634,"%s CSR_BT_RESULT_CODE_A2DP_BAD_STATE",
                              "handleAvStartInd");
        }
      }
      else {
LAB_001175aa:
        iVar11 = ap_is_log_enable();
        if ((iVar11 == 0) || (iVar11 = get_log_level(), iVar11 < 1)) {
          uVar20 = 0x12;
        }
        else {
          uVar20 = 0x12;
          __android_log_print(6,&DAT_002fd634,"%s CSR_BT_RESULT_CODE_A2DP_BAD_ACP_SEID",
                              "handleAvStartInd");
        }
      }
      iVar11 = ap_is_log_enable();
    }
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      __android_log_print(4,&DAT_002fd634,"Stream rejest");
    }
    puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
    *(char *)((int)puVar9 + 3) = cVar25;
    *puVar9 = 0x1a;
    uVar17 = param_2[1];
    *(undefined1 *)(puVar9 + 6) = uVar20;
    *(char *)(puVar9 + 1) = (char)uVar17;
    pcVar15 = __stack_chk_guard;
    *(undefined1 *)(puVar9 + 2) = *(undefined1 *)((int)param_2 + 3);
    *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_2 + 2);
    if (pcStack_2c != pcVar15) {
LAB_001177b6:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    goto LAB_000dfd6c;
  case 0x8009:
    pcStack_24 = __stack_chk_guard;
    local_1c = unaff_r4;
    handleA2dpCloseInd(param_2);
    uVar5 = getIndexFromShandle(param_1,(char)param_2[1]);
    iVar11 = uVar5 * 0x30 + param_1;
    bVar28 = uVar5 == 2;
    if (uVar5 < 3) {
      bVar28 = (char)param_2[1] == *(char *)(iVar11 + 0x2b);
    }
    if (bVar28) {
      *(undefined1 *)(iVar11 + 0x26) = 0;
      iVar27 = (uint)*(byte *)(iVar11 + 0x2a) + param_1;
      *(undefined1 *)(iVar27 + 0xb8) = 0;
      *(undefined1 *)(iVar27 + 0xbc) = 0;
      puVar9 = (undefined2 *)CsrPmemAlloc(6);
      *puVar9 = 0x1b;
      *(char *)(puVar9 + 1) = (char)param_2[1];
      uVar20 = *(undefined1 *)((int)param_2 + 3);
      *(undefined1 *)(puVar9 + 2) = 0;
      *(undefined1 *)((int)puVar9 + 3) = uVar20;
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
      *(undefined1 *)(iVar11 + 0x25) = 1;
      iVar11 = filtersRun(param_1,3);
      if (((iVar11 == 0) && (iVar11 = ap_is_log_enable(), iVar11 != 0)) &&
         (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Error closing stream (filter stop error)\n");
      }
      iVar11 = ap_is_log_enable();
      if ((iVar11 == 0) || (iVar11 = get_log_level(), iVar11 < 2)) {
        if (pcStack_24 == __stack_chk_guard) {
          return;
        }
      }
      else if (pcStack_24 == __stack_chk_guard) {
        uVar10 = 4;
        pcVar15 = "Stream closed\n";
        pcVar18 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      puVar9 = (undefined2 *)CsrPmemAlloc(6);
      *puVar9 = 0x1b;
      *(char *)(puVar9 + 1) = (char)param_2[1];
      uVar20 = *(undefined1 *)((int)param_2 + 3);
      *(undefined1 *)(puVar9 + 2) = 0x12;
      *(undefined1 *)((int)puVar9 + 3) = uVar20;
      if (pcStack_24 == __stack_chk_guard) goto LAB_000dfd6c;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x800a:
    puStack_40 = (uint *)&__stack_chk_guard;
    pcStack_2c = __stack_chk_guard;
    local_1c = unaff_r6;
    uVar5 = getIndexFromShandle(param_1,**(undefined1 **)(param_2 + 2));
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      if (param_1 + (uVar5 + 0x22) * 8 == 0) {
        iVar11 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar11 + 100),"null",4);
        *(undefined1 *)(iVar11 + 0x68) = 0;
      }
      else {
        iVar27 = param_1 + (short)uVar5 * 8;
        iVar11 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar11 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar27 + 0x116),
                 (uint)*(byte *)(iVar27 + 0x114),*(undefined4 *)(iVar27 + 0x110));
      }
      iVar11 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,"%s:%s","handleAvSuspendInd",iVar11 + 100);
    }
    uVar8 = (uint)*(byte *)((int)param_2 + 3);
    if (uVar8 == 0) {
      handleA2dpSuspendInd(param_2);
LAB_00117c2c:
      if (pcStack_2c == (char *)*puStack_40) {
        uVar10 = *(undefined4 *)(param_2 + 2);
        goto LAB_000dd3c0;
      }
    }
    else {
      cVar25 = **(char **)(param_2 + 2);
      iVar11 = uVar5 * 0x30 + param_1;
      bVar28 = uVar5 == 2;
      if (uVar5 < 3) {
        bVar28 = *(char *)(iVar11 + 0x2b) == cVar25;
      }
      if (bVar28) {
        if (*(char *)(iVar11 + 0x25) == '\x03') {
          bVar28 = true;
          uVar5 = 0;
          puStack_3c = (uint *)&DAT_002fd634;
          puStack_38 = (uint *)0x306d84;
          puStack_34 = (uint *)&DAT_002fd634;
          do {
            if (uVar5 == uVar8 - 1) {
              iVar27 = filtersRun(param_1,5);
              if (((iVar27 == 0) && (iVar27 = ap_is_log_enable(), iVar27 != 0)) &&
                 (iVar27 = get_log_level(), 1 < iVar27)) {
                __android_log_print(4,puStack_34,puStack_38);
              }
              bVar28 = false;
              puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
              *(undefined1 *)((int)puVar9 + 3) = 0;
              *puVar9 = 0x1c;
              *(char *)(puVar9 + 1) = (char)param_2[1];
              *(undefined1 *)(puVar9 + 2) = *(undefined1 *)((int)param_2 + 3);
              uVar10 = *(undefined4 *)(param_2 + 2);
              *(undefined1 *)(puVar9 + 6) = 0;
              *(undefined4 *)(puVar9 + 4) = uVar10;
              CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
              *(undefined1 *)(iVar11 + 0x25) = 2;
              iVar27 = ap_is_log_enable();
              if ((iVar27 != 0) && (iVar27 = get_log_level(), 1 < iVar27)) {
                __android_log_print(4,puStack_3c,"Stream suspended\n");
                uVar8 = (uint)*(byte *)((int)param_2 + 3);
                goto LAB_00117ba4;
              }
              uVar8 = (uint)*(byte *)((int)param_2 + 3);
              uVar5 = uVar5 + 1 & 0xff;
              bVar28 = false;
              if (uVar8 <= uVar5) goto LAB_00117c20;
            }
            else {
LAB_00117ba4:
              uVar5 = uVar5 + 1 & 0xff;
              if (uVar8 <= uVar5) {
LAB_00117c20:
                handleA2dpSuspendInd(param_2);
                if (bVar28) goto LAB_00117c2c;
                if (pcStack_2c == (char *)*puStack_40) {
                  return;
                }
                goto LAB_00117d7a;
              }
            }
            cVar25 = *(char *)(*(int *)(param_2 + 2) + uVar5);
            if (*(char *)(iVar11 + 0x2b) != cVar25) goto LAB_00117c44;
          } while (*(char *)(iVar11 + 0x25) == '\x03');
        }
        uVar20 = 0x31;
        puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
        *(char *)((int)puVar9 + 3) = cVar25;
        *puVar9 = 0x1c;
      }
      else {
LAB_00117c44:
        uVar20 = 0x12;
        puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
        *(char *)((int)puVar9 + 3) = cVar25;
        *puVar9 = 0x1c;
      }
      *(char *)(puVar9 + 1) = (char)param_2[1];
      *(undefined1 *)(puVar9 + 2) = *(undefined1 *)((int)param_2 + 3);
      uVar10 = *(undefined4 *)(param_2 + 2);
      *(undefined1 *)(puVar9 + 6) = uVar20;
      *(undefined4 *)(puVar9 + 4) = uVar10;
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
      if (pcStack_2c == (char *)*puStack_40) {
        handleA2dpSuspendInd(param_2);
        return;
      }
    }
LAB_00117d7a:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x800b:
    pcStack_2c = __stack_chk_guard;
    pcStack_24 = unaff_r4;
    local_1c = unaff_r6;
    uVar5 = getIndexFromShandle(param_1,(char)param_2[1]);
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      if (param_1 + (uVar5 + 0x22) * 8 == 0) {
        iVar11 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar11 + 100),"null",4);
        *(undefined1 *)(iVar11 + 0x68) = 0;
      }
      else {
        iVar27 = param_1 + (short)uVar5 * 8;
        iVar11 = __tls_get_addr(&PTR_0046c7b8);
        puStack_3c = *(uint **)(iVar27 + 0x110);
        puStack_40 = (uint *)(uint)*(byte *)(iVar27 + 0x114);
        snprintf((char *)(iVar11 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar27 + 0x116));
      }
      puStack_34 = (uint *)0x2fe048;
      iVar11 = __tls_get_addr(&PTR_0046c7b8);
      puStack_40 = (uint *)(iVar11 + 100);
      __android_log_print(4,&DAT_002fd634,puStack_34,"handleAvAbortInd");
    }
    handleA2dpAbortInd(param_2);
    if ((uVar5 < 3) &&
       (iVar11 = uVar5 * 0x30 + param_1, (char)param_2[1] == *(char *)(iVar11 + 0x2b))) {
      *(undefined1 *)(iVar11 + 0x26) = 0;
      *(undefined1 *)((uint)*(byte *)(iVar11 + 0x2a) + param_1 + 0xb8) = 0;
      *(undefined1 *)((uint)*(byte *)(iVar11 + 0x2a) + param_1 + 0xbc) = 0;
      puVar9 = (undefined2 *)CsrPmemAlloc(4);
      *puVar9 = 0x1d;
      *(char *)(puVar9 + 1) = (char)param_2[1];
      *(undefined1 *)((int)puVar9 + 3) = *(undefined1 *)((int)param_2 + 3);
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
      *(undefined1 *)(iVar11 + 0x25) = 1;
      iVar11 = filtersRun(param_1,3);
      if ((iVar11 == 0) &&
         ((iVar11 = ap_is_log_enable(), iVar11 != 0 && (iVar11 = get_log_level(), 1 < iVar11)))) {
        __android_log_print(4,&DAT_002fd634,"Error aborting stream (filter close error)\n");
      }
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        if (pcStack_2c == __stack_chk_guard) {
          uVar10 = 4;
          pcVar15 = "Connection aborted\n";
          pcVar18 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_00118728;
      }
    }
    if (pcStack_2c == __stack_chk_guard) {
      return;
    }
LAB_00118728:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x800c:
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      __android_log_print(4,&DAT_002fd634,
                          "Security Control request received. Sending accept response\n");
    }
    puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar9 = 0x1e;
    *(char *)(puVar9 + 1) = (char)param_2[1];
    uVar20 = *(undefined1 *)((int)param_2 + 3);
    *(undefined1 *)(puVar9 + 6) = 0;
    *(undefined1 *)((int)puVar9 + 3) = uVar20;
    uVar10 = *(undefined4 *)(param_2 + 4);
    bVar28 = local_1c != __stack_chk_guard;
    puVar9[2] = param_2[2];
    *(undefined4 *)(puVar9 + 4) = uVar10;
    if (bVar28) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    goto LAB_000dfd6c;
  case 0x800d:
    puVar4 = (uint *)(uint)*(byte *)(param_1 + 0x21);
    pcStack_2c = __stack_chk_guard;
    if (puVar4 == (uint *)0x0) {
      iVar11 = getIndexFromShandle(param_1,(char)param_2[1]);
      if (*(char *)(iVar11 * 0x30 + param_1 + 0x25) == '\x03') {
        *(char *)(param_1 + 0x10) = (char)iVar11;
        puStack_40 = puVar4;
        puStack_3c = puVar4;
        puStack_38 = puVar4;
        puStack_34 = puVar4;
        uStack_30 = puVar4;
        sprintf((char *)&puStack_40,"av_dataind%d",iVar11);
        iVar27 = get_time_s();
        uVar5 = (uint)param_2[3];
        if (DAT_0047b23c == 0) {
          DAT_0047b240 = DAT_0047b240 + uVar5;
          DAT_0047b23c = iVar27;
        }
        else {
          DAT_0047b240 = DAT_0047b240 + uVar5;
          if (0 < iVar27 - DAT_0047b23c) {
            iVar12 = ap_is_log_enable();
            if ((iVar12 != 0) && (iVar12 = get_log_level(), 1 < iVar12)) {
              uVar5 = (uint)param_2[3];
              uVar10 = __aeabi_idiv(DAT_0047b240,iVar27 - DAT_0047b23c);
              __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d",&puStack_40,uVar10,uVar5);
            }
            uVar5 = (uint)param_2[3];
            DAT_0047b240 = 0;
            DAT_0047b23c = iVar27;
          }
        }
        (**(code **)(*(int *)(param_1 + 0xc4) + 0x20))
                  (param_1 + iVar11 * 0x30 + 0x44,0,param_1 + 0xc4,1,*(undefined4 *)(param_2 + 4),
                   uVar5);
      }
      else {
        CsrPmemFree(*(undefined4 *)(param_2 + 4));
      }
    }
    if (pcStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x800e:
    pcStack_24 = (char *)0x5c2d2f7c;
    pcStack_20 = (char *)0x5c2d2f7c;
    handleA2dpQosInd(param_2,0x5c2d2f7c,__stack_chk_guard,&local_1c);
    if (((*(char *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x25) == '\x03') &&
        (iVar11 = ap_is_log_enable(), iVar11 != 0)) && (iVar11 = get_log_level(), 1 < iVar11)) {
      uStack_30 = (uint *)(uint)*(byte *)((int)&pcStack_24 + (uint)*(byte *)(param_1 + 0x10d));
      __android_log_print(4,&DAT_002fd634,"Buffer level: %02i %c",param_2[2]);
    }
    bVar28 = local_1c != __stack_chk_guard;
    *(byte *)(param_1 + 0x10d) = *(char *)(param_1 + 0x10d) + 1U & 7;
    if (bVar28) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar17 = param_2[2];
    iVar11 = *(int *)(param_1 + 0xc4);
    bVar16 = *(byte *)(param_1 + 0x10);
    local_1c = __stack_chk_guard;
    if (iVar11 != 0) {
      piVar22 = (int *)(param_1 + 0xc4);
      do {
        (**(code **)(iVar11 + 0x34))(piVar22 + (short)(ushort)bVar16 * 0xc + -0x20,uVar17);
        piVar22 = piVar22 + 1;
        iVar11 = *piVar22;
      } while (iVar11 != 0);
    }
    if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x800f:
    handleA2dpStreamMtuSizeInd(param_2);
    uVar17 = *(ushort *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x3c);
    if ((uVar17 == 0) || (param_2[2] < uVar17)) {
      *(ushort *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x3c) = param_2[2];
    }
    if (pcVar15 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x8010:
    iVar11 = ap_is_log_enable(param_2);
    if ((iVar11 == 0) || (iVar11 = get_log_level(), iVar11 < 2)) {
      if (pcVar15 == __stack_chk_guard) {
        return;
      }
LAB_0011edce:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (pcVar15 != __stack_chk_guard) goto LAB_0011edce;
    uVar10 = 4;
    pcVar15 = "%s";
    pcVar18 = "handleA2dpStatusInd";
    goto LAB_000dff8c;
  case 0x8011:
    if ((param_2[2] == 0x14) && (param_2[1] == 0x8000)) {
      *(undefined2 *)(param_1 + 4) = 0;
      *(undefined1 *)(param_1 + 0x12) = 1;
      *(undefined1 *)(param_1 + 2) = 1;
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"AV profile activated...\n");
      }
      if (*(char *)(param_1 + 0xd4) == '\0') {
        if (pcVar15 == __stack_chk_guard) {
          filtersInstall(param_1);
          return;
        }
        goto LAB_001188f2;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x12) = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      uVar17 = *(short *)(param_1 + 4) + 1;
      *(ushort *)(param_1 + 4) = uVar17;
      if (uVar17 < 4) {
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          pcStack_20 = (char *)(uint)param_2[2];
          __android_log_print(4,&DAT_002fd634,
                              "Error activating AV profile, code 0x%04x (0x%04x) - retrying...\n",
                              param_2[1]);
        }
        if (pcVar15 == __stack_chk_guard) {
          startActivate(param_1);
          return;
        }
        goto LAB_001188f2;
      }
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        pcStack_20 = (char *)(uint)param_2[2];
        __android_log_print(4,&DAT_002fd634,"Error activating AV profile, code 0x%04x (0x%04x).\n",
                            param_2[1]);
      }
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Maximum number of activation retries reached.\n");
      }
      *(undefined2 *)(param_1 + 4) = 0;
    }
    if (pcVar15 == __stack_chk_guard) {
      return;
    }
LAB_001188f2:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x8012:
    if ((param_2[2] == 0x14) && (param_2[1] == 0x8000)) {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"AV profile deactivated...\n");
      }
      *(undefined1 *)(param_1 + 0x12) = 0;
      *(undefined1 *)(param_1 + 2) = 0;
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        pcStack_20 = (char *)(uint)param_2[2];
        __android_log_print(4,&DAT_002fd634,
                            "Error deactivating AV profile, code 0x%04x (0x%04x)...\n",param_2[1]);
      }
    }
    if (pcVar15 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x8013:
    pcStack_24 = __stack_chk_guard;
    if (*(int *)(param_2 + 6) == 0x148000) {
      puVar26 = param_2 + 2;
      iVar11 = param_1 + 0x110;
      uVar5 = 0;
      local_1c = unaff_r5;
      do {
        iVar27 = CsrBtBdAddrEq(puVar26,iVar11);
        if (iVar27 != 0) {
          *(char *)(param_1 + 0x10) = (char)uVar5;
          iVar11 = uVar5 * 0x30 + param_1;
          if (*(char *)(iVar11 + 0x25) != '\0') {
            iVar27 = ap_is_log_enable();
            if ((iVar27 != 0) && (iVar27 = get_log_level(), 0 < iVar27)) {
              uStack_30 = (uint *)(uint)*(byte *)(iVar11 + 0x25);
              __android_log_print(6,&DAT_002fd634,0x303524,"handleAvConnectCfm");
            }
            uVar5 = (uint)*(byte *)(param_1 + 0x10);
          }
          iVar11 = uVar5 * 0x30 + param_1;
          puVar21 = (undefined4 *)(param_1 + (uVar5 + 0x22) * 8);
          *(undefined1 *)(iVar11 + 0x26) = 0;
          *(undefined1 *)(iVar11 + 0x28) = 1;
          *(undefined1 *)(iVar11 + 0x25) = 1;
          *(char *)(iVar11 + 0x24) = (char)param_2[1];
          *(undefined4 *)((uVar5 + 1) * 0x30 + param_1 + 8) = *(undefined4 *)(param_2 + 8);
          uVar10 = *(undefined4 *)(param_2 + 4);
          *puVar21 = *(undefined4 *)puVar26;
          puVar21[1] = uVar10;
          iVar11 = av_has_other_connection(puVar26);
          if (iVar11 == 0) {
            iVar11 = ap_is_log_enable();
            if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
              __android_log_print(4,&DAT_002fd634,"AV connection established\n");
            }
            puVar21 = (undefined4 *)(param_1 + (*(byte *)(param_1 + 0x10) + 0x22) * 8);
            CsrBtCmRoleDiscoveryReqSend(*(undefined2 *)(param_1 + 0x14),*puVar21,puVar21[1]);
            iVar11 = filtersRun(param_1,0);
            if (((iVar11 == 0) && (iVar11 = ap_is_log_enable(), iVar11 != 0)) &&
               (iVar11 = get_log_level(), 1 < iVar11)) {
              __android_log_print(4,&DAT_002fd634,"Error initialising filters!\n");
            }
          }
          else {
            iVar11 = ap_is_log_enable();
            if ((iVar11 != 0) && (iVar11 = get_log_level(), 0 < iVar11)) {
              __android_log_print(6,&DAT_002fd634,"has other av connection");
            }
          }
          goto LAB_0011610a;
        }
        uVar5 = uVar5 + 1;
        iVar11 = iVar11 + 8;
      } while (uVar5 != 3);
      iVar11 = ap_is_log_enable();
      if ((iVar11 == 0) || (iVar11 = get_log_level(), iVar11 < 1)) {
        if (pcStack_24 == __stack_chk_guard) {
          return;
        }
      }
      else if (pcStack_24 == __stack_chk_guard) {
        uVar10 = 6;
        pcVar15 = "%s error, connection not found";
        pcVar18 = "handleAvConnectCfm";
        goto LAB_000dff8c;
      }
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,
                            "Establishment failed, remote device not responding...\n");
      }
LAB_0011610a:
      if (pcStack_24 == __stack_chk_guard) {
        puVar26 = param_2 + 2;
        pcStack_24 = __stack_chk_guard;
        if ((DAT_0047d284 != '\0') && (iVar11 = CsrBtBdAddrEq(puVar26,&DAT_0047d288), iVar11 != 0))
        {
          DAT_0047d284 = '\0';
        }
        if (DAT_0047d290 != 0) {
          CsrSchedTimerCancel(DAT_0047d290,0);
          DAT_0047d290 = 0;
        }
        iVar11 = ap_is_log_enable();
        if ((iVar11 == 0) || (iVar11 = get_log_level(), iVar11 < 2)) {
          iVar11 = *(int *)(param_2 + 6);
        }
        else {
          if (puVar26 == (ushort *)0x0) {
            iVar11 = __tls_get_addr(&PTR_0046c7b8);
            builtin_strncpy((char *)(iVar11 + 0x8c),"null",4);
            *(undefined1 *)(iVar11 + 0x90) = 0;
          }
          else {
            uVar17 = param_2[5];
            iVar11 = __tls_get_addr(&PTR_0046c7b8);
            pcStack_2c = *(char **)(param_2 + 2);
            uStack_30 = (uint *)(uint)(byte)param_2[4];
            snprintf((char *)(iVar11 + 0x8c),0x14,"%04X%02X%06X",(uint)uVar17);
          }
          pcStack_2c = (char *)(uint)param_2[6];
          iVar11 = __tls_get_addr(&PTR_0046c7b8);
          uStack_30 = (uint *)(iVar11 + 0x8c);
          __android_log_print(4,&DAT_002fd634,0x2ffc8c,"handleA2dpConnectCfm");
          iVar11 = *(int *)(param_2 + 6);
        }
        if (iVar11 == 0x148000) {
          avrcp_check_a2dp_cancel(puVar26);
          iVar11 = a2dp_get_stream_support();
          if (iVar11 != 0) {
            a2dp_start_stream(puVar26);
          }
          ap_send_a2dp_connected(puVar26,0);
          DAT_0047d2a4 = '\0';
        }
        else if ((iVar11 == 0x148009) && (DAT_0047d2a4 == '\0')) {
          DAT_0047d294 = *(undefined4 *)puVar26;
          DAT_0047d298 = *(undefined4 *)(param_2 + 4);
          CsrSchedTimerSet(&DAT_000f4240,&LAB_0011ddb8_1,0);
          DAT_0047d2a4 = DAT_0047d2a4 + '\x01';
        }
        else {
          iVar11 = a2dp_get_connection(puVar26);
          if (iVar11 == 0xff) {
            iVar11 = ap_is_log_enable();
            if ((iVar11 != 0) && (iVar11 = get_log_level(), 0 < iVar11)) {
              __android_log_print(6,&DAT_002fd634,"a2dp connect failed");
            }
            ap_send_a2dp_disconnected(puVar26);
          }
          else {
            iVar11 = ap_is_log_enable();
            if ((iVar11 != 0) && (iVar11 = get_log_level(), 0 < iVar11)) {
              __android_log_print(6,&DAT_002fd634,
                                  "a2dp connect failed,while another connection exits, duplicate connect ignore"
                                 );
            }
          }
          DAT_0047d2a4 = '\0';
        }
        if (pcStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x8014:
    pcStack_2c = __stack_chk_guard;
    local_1c = unaff_r6;
    handleA2dpDiscoverCfm(param_2);
    uVar5 = getIndexFromAvConnId(param_1,(char)param_2[1]);
    bVar28 = uVar5 == 2;
    if (uVar5 < 3) {
      bVar28 = *(int *)(param_2 + 6) == 0x148000;
    }
    if (bVar28) {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Remote endpoint data received...\n");
      }
      iVar27 = 0;
      iVar11 = uVar5 * 0x30 + param_1;
      *(undefined1 *)(iVar11 + 0x2d) = 0;
      *(undefined1 *)(iVar11 + 0x2e) = 0;
      *(undefined1 *)(iVar11 + 0x2f) = 0;
      *(undefined1 *)(iVar11 + 0x30) = 0;
      *(undefined1 *)(iVar11 + 0x2c) = 0;
      bVar13 = 0;
      bVar16 = (byte)param_2[2];
      if (bVar16 != 0) {
        do {
          iVar12 = *(int *)(param_2 + 4) + iVar27;
          if (*(char *)(iVar12 + 2) == '\0' && *(char *)(iVar12 + 1) == '\0') {
            if (*(char *)(param_1 + 0x21) == '\0') {
              if (*(char *)(iVar12 + 3) == '\0') goto LAB_0011645e;
            }
            else if (*(char *)(iVar12 + 3) == '\x01' && *(char *)(param_1 + 0x21) == '\x01') {
LAB_0011645e:
              bVar16 = *(byte *)(iVar11 + 0x2c);
              *(undefined1 *)((uint)bVar16 + iVar11 + 0x2d) =
                   *(undefined1 *)(*(int *)(param_2 + 4) + iVar27);
              *(byte *)(iVar11 + 0x2c) = bVar16 + 1;
              bVar16 = (byte)param_2[2];
            }
          }
          bVar13 = bVar13 + 1;
          iVar27 = iVar27 + 4;
        } while (bVar13 < 4 && bVar13 < bVar16);
      }
      if (*(char *)(uVar5 * 0x30 + param_1 + 0x2d) == '\0') {
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          __android_log_print(4,&DAT_002fd634,
                              "The remote device does not have available audio end-points\n");
        }
      }
      else {
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          __android_log_print(4,&DAT_002fd634,"Requesting remote capabilities...\n");
        }
        puVar9 = (undefined2 *)CsrPmemAlloc(6);
        iVar11 = uVar5 * 0x30 + param_1;
        *puVar9 = 6;
        *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(iVar11 + 0x24);
        bVar16 = *(byte *)(param_1 + 0xc0);
        *(byte *)(param_1 + 0xc0) = bVar16 + 1;
        *(byte *)((int)puVar9 + 3) = bVar16 & 0xf;
        *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(iVar11 + 0x2d);
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
        *(undefined1 *)(iVar11 + 0x2c) = 0;
      }
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Stream discovery rejected\n");
      }
    }
    if (pcStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar10 = *(undefined4 *)(param_2 + 4);
    goto LAB_000dd3c0;
  case 0x8015:
    uStack_30 = (uint *)((uint)uStack_30 & 0xffff);
    puStack_3c = (uint *)&__stack_chk_guard;
    pcStack_2c = __stack_chk_guard;
    iVar11 = getIndexFromAvConnId(param_1,(char)param_2[1]);
    handleA2dpGetCapabilitiesCfm(param_2);
    if ((*(int *)(param_2 + 6) == 0x148000) &&
       (iVar27 = av_has_other_connection(param_1 + (iVar11 + 0x22) * 8), iVar27 == 0)) {
      iVar27 = ap_is_log_enable();
      if ((iVar27 != 0) && (iVar27 = get_log_level(), 1 < iVar27)) {
        __android_log_print(4,&DAT_002fd634,"Received remote capabilities...\n");
      }
      iVar27 = CsrBtAvGetServiceCap(8,*(undefined4 *)(param_2 + 4),param_2[2],(int)&uStack_30 + 2);
      puStack_38 = (uint *)(iVar11 * 0x40);
      if (iVar27 != 0) {
        *(undefined1 *)((uint)*(byte *)(iVar11 * 0x30 + param_1 + 0x2a) + param_1 + 0xbc) = 1;
      }
      uStack_30 = (uint *)((uint)uStack_30 & 0xffff);
      while( true ) {
        iVar27 = CsrBtAvGetServiceCap(7,*(undefined4 *)(param_2 + 4),param_2[2],(int)&uStack_30 + 2)
        ;
        if (iVar27 == 0) break;
        puVar4 = (uint *)filtersRemoteCaps(param_1,iVar27,
                                           (uint)(byte)param_2[2] - (iVar27 - *(int *)(param_2 + 4))
                                           & 0xff,(int)&uStack_30 + 1);
        iVar27 = ap_is_log_enable();
        if ((iVar27 != 0) && (iVar27 = get_log_level(), 1 < iVar27)) {
          __android_log_print(4,&DAT_002fd634,
                              "Filter parsed capabilities, configuration returned (length:%i)\n",
                              uStack_30._1_1_);
        }
        if (uStack_30._1_1_ != '\0') {
          puStack_34 = puVar4;
          iVar27 = ap_is_log_enable();
          if ((iVar27 != 0) && (iVar27 = get_log_level(), 1 < iVar27)) {
            __android_log_print(4,&DAT_002fd634,"Raw configuration result (length=%i): ",
                                uStack_30._1_1_);
          }
          if (uStack_30._1_1_ == '\0') goto LAB_00116818;
          uVar5 = 0;
          goto LAB_001167f0;
        }
        CsrPmemFree(puVar4);
      }
      iVar27 = param_1 + iVar11 * -0x10;
      bVar16 = *(char *)((int)puStack_38 + iVar27 + 0x2c) + 1;
      *(byte *)((int)puStack_38 + iVar27 + 0x2c) = bVar16;
      if ((bVar16 < 4) && (*(char *)((int)puStack_38 + (uint)bVar16 + iVar27 + 0x2d) != '\0')) {
        iVar27 = ap_is_log_enable();
        if ((iVar27 != 0) && (iVar27 = get_log_level(), 1 < iVar27)) {
          __android_log_print(4,&DAT_002fd634,"Requesting additional remote capabilities...\n");
        }
        puVar9 = (undefined2 *)CsrPmemAlloc(6);
        *puVar9 = 6;
        iVar11 = param_1 + iVar11 * -0x10;
        *(char *)(puVar9 + 1) = *(char *)((int)puStack_38 + iVar11 + 0x24);
        bVar16 = *(byte *)(param_1 + 0xc0);
        *(byte *)(param_1 + 0xc0) = bVar16 + 1;
        *(byte *)((int)puVar9 + 3) = bVar16 & 0xf;
        *(char *)(puVar9 + 2) =
             *(char *)((int)puStack_38 +
                      (uint)*(byte *)((int)puStack_38 + iVar11 + 0x2c) + iVar11 + 0x2d);
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
      }
      else {
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          __android_log_print(4,&DAT_002fd634,
                              "Get capabilities response does not contain supported media/codec type(s)\n"
                             );
        }
        uVar10 = 0;
        if (*(int *)(param_2 + 4) == 0) goto LAB_00116716;
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          __android_log_print(4,&DAT_002fd634,"Raw capabilities (len=%i): ",param_2[2]);
        }
        if (param_2[2] != 0) {
          uVar5 = 0;
          do {
            iVar11 = ap_is_log_enable();
            if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
              __android_log_print(4,&DAT_002fd634,"0x%02X ",
                                  *(undefined1 *)(*(int *)(param_2 + 4) + uVar5));
            }
            uVar5 = uVar5 + 1 & 0xff;
          } while (uVar5 < param_2[2]);
        }
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          __android_log_print(4,&DAT_002fd634,"\n");
        }
      }
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        uVar17 = param_2[6];
        uVar2 = param_2[7];
        uVar10 = getAvErrorString(uVar2,uVar17);
        __android_log_print(4,&DAT_002fd634,
                            "Get capabilities rejected, error code 0x%04x (0x%04x): %s\n",uVar17,
                            uVar2,uVar10);
      }
    }
    goto LAB_00116714;
  case 0x8016:
    handleA2dpSetConfigurationCfm(param_2);
    if ((param_2[4] == 0x14) && (param_2[3] == 0x8000)) {
      iVar11 = (uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1;
      *(char *)(iVar11 + 0x2b) = (char)param_2[2];
      iVar11 = (uint)*(byte *)(iVar11 + 0x2a) + param_1;
      if ((*(char *)(param_1 + 0x21) == '\0') && (*(char *)(iVar11 + 0xbc) != '\0')) {
        puVar9 = (undefined2 *)CsrPmemAlloc(8);
        *puVar9 = 0x21;
        puVar9[2] = 400;
        *(char *)(puVar9 + 3) = (char)param_2[2];
        bVar16 = *(byte *)(param_1 + 0xc0);
        *(byte *)(param_1 + 0xc0) = bVar16 + 1;
        *(byte *)(puVar9 + 1) = bVar16 & 0xf;
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
        iVar11 = (uint)*(byte *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2a) + param_1;
      }
      *(undefined1 *)(iVar11 + 0xb8) = 1;
      puVar9 = (undefined2 *)CsrPmemAlloc(4);
      *puVar9 = 10;
      *(undefined1 *)(puVar9 + 1) =
           *(undefined1 *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2b);
      bVar16 = *(byte *)(param_1 + 0xc0);
      *(byte *)(param_1 + 0xc0) = bVar16 + 1;
      *(byte *)((int)puVar9 + 3) = bVar16 & 0xf;
      if (local_1c == __stack_chk_guard) goto LAB_000dfd6c;
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        uVar17 = param_2[3];
        uVar2 = param_2[4];
        pcStack_24 = (char *)getAvErrorString((uint)uVar2,uVar17);
        uStack_28 = (uint)uVar2;
        __android_log_print(4,&DAT_002fd634,
                            "Set configuration rejected, error code 0x%x (0x%04x): %s\n",uVar17);
      }
      if (local_1c == __stack_chk_guard) {
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x8017:
    pcStack_2c = __stack_chk_guard;
    handleA2dpGetConfigurationCfm(param_2);
    if (*(int *)(param_2 + 6) == 0x148000) {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,
                            "Remote device reported the current stream configuration:\n");
      }
      pbVar24 = *(byte **)(param_2 + 4);
      uStack_30 = (uint *)(uint)(ushort)uStack_30;
      if (pbVar24 == (byte *)0x0) {
        uVar10 = 0;
      }
      else {
        puStack_34 = (uint *)&DAT_002fd634;
        do {
          if (*pbVar24 < 9) {
            iVar11 = ap_is_log_enable();
            if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
              uVar10 = getAvServerCapString(*pbVar24);
              puStack_40 = (uint *)(uint)pbVar24[1];
              __android_log_print(4,&DAT_002fd634,"%s (length=%i) : ",uVar10);
            }
          }
          else {
            iVar11 = ap_is_log_enable();
            if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
              uVar10 = getAvServerCapString(0);
              puStack_40 = (uint *)(uint)pbVar24[1];
              __android_log_print(4,puStack_34,"%s (length=%i) : ",uVar10);
            }
          }
          uVar5 = 0;
          if (pbVar24[1] != 0) {
            do {
              while ((iVar11 = ap_is_log_enable(), iVar11 == 0 ||
                     (iVar11 = get_log_level(), iVar11 < 2))) {
                uVar5 = uVar5 + 1 & 0xff;
                if (pbVar24[1] <= uVar5) goto LAB_0011827a;
              }
              __android_log_print(4,&DAT_002fd634,"%02X ",pbVar24[uVar5 + 2]);
              uVar5 = uVar5 + 1 & 0xff;
            } while (uVar5 < pbVar24[1]);
          }
LAB_0011827a:
          pbVar24 = (byte *)CsrBtAvGetServiceCap
                                      (0xffff,*(undefined4 *)(param_2 + 4),param_2[2],
                                       (int)&uStack_30 + 2);
        } while (pbVar24 != (byte *)0x0);
        uVar10 = *(undefined4 *)(param_2 + 4);
      }
      CsrPmemFree(uVar10);
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        uVar17 = param_2[6];
        uVar2 = param_2[7];
        puStack_3c = (uint *)getAvErrorString((uint *)(uint)uVar2,uVar17);
        puStack_40 = (uint *)(uint)uVar2;
        __android_log_print(4,&DAT_002fd634,
                            "Get stream configuration rejected, error code 0x%04x (0x%04x): %s\n",
                            uVar17);
      }
    }
    if (pcStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x8018:
    pcStack_24 = __stack_chk_guard;
    local_1c = unaff_r4;
    handleA2dpReconfigureCfm(param_2);
    if ((param_2[4] == 0x14) && (param_2[3] == 0x8000)) {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Stream successfully reconfigured\n");
      }
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        uVar17 = param_2[3];
        uVar2 = param_2[4];
        pcStack_2c = (char *)getAvErrorString((uint *)(uint)uVar2,uVar17);
        uStack_30 = (uint *)(uint)uVar2;
        __android_log_print(4,&DAT_002fd634,
                            "Reconfigure stream rejected, error code 0x%04x (0x%04x): %s\n",uVar17);
      }
    }
    if ((*(char *)(param_1 + 0x21) == '\0') &&
       (*(char *)((uint)*(byte *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2a) + param_1
                 + 0xbc) != '\0')) {
      puVar9 = (undefined2 *)CsrPmemAlloc(8);
      *puVar9 = 0x21;
      puVar9[2] = 400;
      *(char *)(puVar9 + 3) = (char)param_2[1];
      bVar16 = *(byte *)(param_1 + 0xc0);
      *(byte *)(param_1 + 0xc0) = bVar16 + 1;
      *(byte *)(puVar9 + 1) = bVar16 & 0xf;
      if (pcStack_24 == __stack_chk_guard) goto LAB_000dfd6c;
    }
    else if (pcStack_24 == __stack_chk_guard) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x8019:
    handleA2dpOpenCfm(param_2);
    if ((param_2[3] == 0x14) && (param_2[2] == 0x8000)) {
      iVar11 = getIndexFromShandle(param_1,(char)param_2[1]);
      puVar9 = (undefined2 *)CsrPmemAlloc(8);
      *puVar9 = 0x23;
      *(undefined4 *)(puVar9 + 2) = *(undefined4 *)((iVar11 + 1) * 0x30 + param_1 + 8);
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
      param_1 = param_1 + iVar11 * 0x30;
      if (*(char *)(param_1 + 0x2b) == (char)param_2[1]) {
        *(undefined1 *)(param_1 + 0x25) = 2;
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          if (local_1c == __stack_chk_guard) {
            uVar10 = 4;
            pcVar15 = "Stream opened\n";
            pcVar18 = __stack_chk_guard;
            goto LAB_000dff8c;
          }
          goto LAB_00117280;
        }
      }
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        uVar17 = param_2[2];
        uVar2 = param_2[3];
        pcStack_24 = (char *)getAvErrorString((uint)uVar2,uVar17);
        uStack_28 = (uint)uVar2;
        __android_log_print(4,&DAT_002fd634,"Open stream rejected, error code 0x%04x (0x%04x): %s\n"
                            ,uVar17);
      }
    }
    if (local_1c == __stack_chk_guard) {
      return;
    }
LAB_00117280:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x801a:
    handleA2dpStartCfm(param_2);
    if ((param_2[4] == 0x14) && (param_2[3] == 0x8000)) {
      *(undefined1 *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x25) = 3;
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Stream successfully started\n");
      }
      iVar11 = filtersRun(param_1,4);
      if (((iVar11 == 0) && (iVar11 = ap_is_log_enable(), iVar11 != 0)) &&
         (iVar11 = get_log_level(), 1 < iVar11)) {
        if (pcVar15 == __stack_chk_guard) {
          uVar10 = 4;
          pcVar15 = "Could not start stream (filter start error)\n";
          pcVar18 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_001174be;
      }
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        uVar17 = param_2[3];
        uVar2 = param_2[4];
        local_1c = (char *)getAvErrorString((uint)uVar2,uVar17);
        pcStack_20 = (char *)(uint)uVar2;
        __android_log_print(4,&DAT_002fd634,
                            "Start stream rejected, error code 0x%04x (0x%04x): %s\n",uVar17);
      }
    }
    if (pcVar15 == __stack_chk_guard) {
      return;
    }
LAB_001174be:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x801b:
    handleA2dpCloseCfm(param_2);
    if ((param_2[3] == 0x14) && (param_2[2] == 0x8000)) {
      iVar11 = (uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1;
      *(undefined1 *)(iVar11 + 0x25) = 1;
      *(undefined1 *)(iVar11 + 0x26) = 0;
      param_1 = param_1 + (uint)*(byte *)(iVar11 + 0x2a);
      *(undefined1 *)(param_1 + 0xb8) = 0;
      *(undefined1 *)(param_1 + 0xbc) = 0;
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        if (pcVar15 == __stack_chk_guard) {
          uVar10 = 4;
          pcVar15 = "Stream closed\n";
          pcVar18 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_001178d8;
      }
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        uVar17 = param_2[2];
        uVar2 = param_2[3];
        local_1c = (char *)getAvErrorString((uint)uVar2,uVar17);
        pcStack_20 = (char *)(uint)uVar2;
        __android_log_print(4,&DAT_002fd634,
                            "Close stream rejected, error code 0x%04x (0x%04x): %s\n",uVar17);
      }
    }
    if (pcVar15 == __stack_chk_guard) {
      return;
    }
LAB_001178d8:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x801c:
    handleA2dpSuspendCfm(param_2);
    if ((param_2[4] == 0x14) && (param_2[3] == 0x8000)) {
      if (*(char *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x25) == '\x03') {
        iVar11 = filtersRun(param_1,5);
        if (((iVar11 == 0) && (iVar11 = ap_is_log_enable(), iVar11 != 0)) &&
           (iVar11 = get_log_level(), 1 < iVar11)) {
          __android_log_print(4,&DAT_002fd634,"Error suspending stream (filter stop error)\n");
        }
        param_1 = param_1 + (uint)*(byte *)(param_1 + 0x10) * 0x30;
        *(undefined1 *)(param_1 + 0x26) = 1;
        *(undefined1 *)(param_1 + 0x25) = 2;
        iVar11 = ap_is_log_enable();
        if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
          if (pcVar15 == __stack_chk_guard) {
            uVar10 = 4;
            pcVar15 = "Stream suspended\n";
            pcVar18 = __stack_chk_guard;
            goto LAB_000dff8c;
          }
          goto LAB_00117b08;
        }
      }
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        uVar17 = param_2[3];
        uVar2 = param_2[4];
        local_1c = (char *)getAvErrorString((uint)uVar2,uVar17);
        pcStack_20 = (char *)(uint)uVar2;
        __android_log_print(4,&DAT_002fd634,
                            "Suspend stream rejected, error code 0x%04x (0x%04x): %s\n",uVar17);
      }
    }
    if (pcVar15 == __stack_chk_guard) {
      return;
    }
LAB_00117b08:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x801d:
    handleA2dpAbortCfm(param_2);
    iVar11 = (uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1;
    *(undefined1 *)(iVar11 + 0x25) = 1;
    *(undefined1 *)(iVar11 + 0x26) = 0;
    iVar11 = param_1 + (uint)*(byte *)(iVar11 + 0x2a);
    *(undefined1 *)(iVar11 + 0xb8) = 0;
    *(undefined1 *)(iVar11 + 0xbc) = 0;
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      __android_log_print(4,&DAT_002fd634,"Connection aborted\n");
    }
    iVar11 = filtersRun(param_1,3);
    if (((iVar11 == 0) && (iVar11 = ap_is_log_enable(), iVar11 != 0)) &&
       (iVar11 = get_log_level(), 1 < iVar11)) {
      if (pcVar15 == __stack_chk_guard) {
        uVar10 = 4;
        pcVar15 = "Error aborting stream (filter close error)\n";
        pcVar18 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else if (pcVar15 == __stack_chk_guard) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x801e:
    if (*(int *)(param_2 + 6) == 0x148000) {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Security Control accepted by remote device\n");
      }
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Security Control rejected by remote device\n");
      }
    }
    if (pcVar15 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar10 = *(undefined4 *)(param_2 + 4);
LAB_000dd3c0:
    CsrPmemFree(uVar10);
    return;
  case 0x801f:
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      if (local_1c == __stack_chk_guard) {
        uVar10 = 4;
        pcVar15 = "Application stream handle has been registered\n";
        pcVar18 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
      goto LAB_00118e8e;
    }
    break;
  default:
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      if (local_1c != __stack_chk_guard) goto LAB_00118e8e;
      uVar17 = *param_2;
      pcVar15 = "Unhandled AV primitive: 0x%04x,\n";
LAB_00118b66:
      uVar10 = 4;
      pcVar18 = (char *)(uint)uVar17;
LAB_000dff8c:
      __android_log_print(uVar10,&DAT_002fd634,pcVar15,pcVar18);
      return;
    }
    break;
  case 0x8022:
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      __android_log_print(4,&DAT_002fd634,"Delay report message received. Value: %d msecs\n",
                          param_2[2] / 10);
    }
    puVar9 = (undefined2 *)CsrPmemAlloc(6);
    *puVar9 = 0x25;
    *(char *)((int)puVar9 + 3) = (char)param_2[3];
    uVar17 = param_2[1];
    *(undefined1 *)(puVar9 + 2) = 0;
    *(char *)(puVar9 + 1) = (char)uVar17;
    if (local_1c != __stack_chk_guard) goto LAB_00118e8e;
LAB_000dfd6c:
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
    return;
  case 0x8024:
    break;
  case 0x8025:
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      if (local_1c != __stack_chk_guard) goto LAB_00118e8e;
      uVar17 = param_2[2];
      pcVar15 = "GocBtAvDelayReportCfm result:0x%X";
      goto LAB_00118b66;
    }
  }
  if (local_1c == __stack_chk_guard) {
    return;
  }
LAB_00118e8e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
  while( true ) {
    __android_log_print(4,&DAT_002fd634,"0x%02X ",*(char *)((int)puVar4 + uVar5));
    uVar5 = uVar5 + 1 & 0xff;
    if (((uint)uStack_30 >> 8 & 0xff) <= uVar5) break;
LAB_001167f0:
    iVar27 = ap_is_log_enable();
    if ((iVar27 == 0) || (iVar27 = get_log_level(), iVar27 < 2)) {
      uVar5 = uVar5 + 1 & 0xff;
      if (((uint)uStack_30 >> 8 & 0xff) <= uVar5) break;
      goto LAB_001167f0;
    }
  }
LAB_00116818:
  iVar27 = ap_is_log_enable();
  if ((iVar27 != 0) && (iVar27 = get_log_level(), 1 < iVar27)) {
    __android_log_print(4,&DAT_002fd634,"\n");
  }
  iVar27 = filtersSetConfig(param_1,puVar4,uStack_30._1_1_);
  if (((iVar27 != 0) && (iVar27 = ap_is_log_enable(), iVar27 != 0)) &&
     (iVar27 = get_log_level(), 1 < iVar27)) {
    __android_log_print(4,&DAT_002fd634,"Error configuring codec (filter set config error)\n");
  }
  if (*(char *)((uint)*(byte *)((int)puStack_38 + param_1 + iVar11 * -0x10 + 0x2a) + param_1 + 0xbc)
      != '\0') {
    puVar4 = (uint *)CsrPmemAlloc(((uint)uStack_30 >> 8 & 0xff) + 2);
    puVar3 = puStack_34;
    memcpy(puVar4,puStack_34,(uint)uStack_30 >> 8 & 0xff);
    *(char *)((int)puVar4 + (uint)uStack_30._1_1_) = '\b';
    *(char *)((int)puVar4 + uStack_30._1_1_ + 1) = '\0';
    CsrPmemFree(puVar3);
    uStack_30._0_2_ = CONCAT11(uStack_30._1_1_ + '\x02',(undefined1)uStack_30);
  }
  puVar9 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar9 = 7;
  iVar11 = param_1 + iVar11 * -0x10;
  *(char *)(puVar9 + 1) = *(char *)((int)puStack_38 + iVar11 + 0x24);
  bVar16 = *(byte *)(param_1 + 0xc0);
  *(byte *)(param_1 + 0xc0) = bVar16 + 1;
  *(byte *)((int)puVar9 + 3) = bVar16 & 0xf;
  *(char *)(puVar9 + 2) =
       *(char *)((int)puStack_38 + (uint)*(byte *)((int)puStack_38 + iVar11 + 0x2c) + iVar11 + 0x2d)
  ;
  uVar20 = *(undefined1 *)(param_1 + (uint)*(byte *)((int)puStack_38 + iVar11 + 0x2a) + 0xb4);
  *(uint **)(puVar9 + 4) = puVar4;
  puVar9[3] = (ushort)uStack_30._1_1_;
  *(undefined1 *)((int)puVar9 + 5) = uVar20;
  CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
LAB_00116714:
  uVar10 = *(undefined4 *)(param_2 + 4);
LAB_00116716:
  CsrPmemFree(uVar10);
  if (pcStack_2c != (char *)*puStack_3c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
