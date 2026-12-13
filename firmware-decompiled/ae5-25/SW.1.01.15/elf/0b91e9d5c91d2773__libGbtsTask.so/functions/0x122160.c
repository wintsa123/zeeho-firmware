// 功能：处理 HfPrim。
// 名称：handleHfPrim
// 地址：0x122160
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012424e) */
/* WARNING: Removing unreachable block (ram,0x001241ee) */

void handleHfPrim(char *param_1)

{
  code *pcVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  char cVar5;
  short *psVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  size_t sVar12;
  void *__s;
  undefined2 *puVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;
  undefined4 uVar17;
  char *pcVar18;
  byte *pbVar19;
  int iVar20;
  undefined2 *puVar21;
  undefined2 *puVar22;
  undefined1 *puVar23;
  char *unaff_r4;
  short *psVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  bool bVar28;
  undefined1 auStack_168 [10];
  undefined1 uStack_15e;
  undefined1 uStack_15d;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  undefined1 uStack_15a;
  undefined1 uStack_159;
  undefined1 uStack_158;
  undefined1 uStack_157;
  undefined1 uStack_156;
  undefined1 uStack_155;
  undefined1 uStack_154;
  undefined1 uStack_153;
  undefined1 uStack_152;
  undefined1 uStack_151;
  undefined1 uStack_150;
  undefined1 uStack_14f;
  char acStack_ac [100];
  uint uStack_48;
  uint uStack_44;
  uint *puStack_40;
  int iStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  char *pcStack_2c;
  char *local_24;
  uint uStack_20;

  pcVar8 = __stack_chk_guard;
  iVar10 = hfAppInstData;
  psVar24 = *(short **)(param_1 + 0xb80);
  local_24 = __stack_chk_guard;
  switch(*psVar24) {
  case -0x8000:
    handleHfActivateCfm(psVar24);
    if ((psVar24[1] == 0) && (psVar24[2] == 0x10)) {
      param_1[0xb84] = '\x01';
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        iVar10 = get_time_ms();
        iVar7 = ap_get_boot_time_s();
        __android_log_print(4,&DAT_002fd634,"HF Activated Successfully!!used time:%ld ms",
                            iVar10 - iVar7);
      }
      puVar13 = (undefined2 *)CsrPmemAlloc(6);
      uVar4 = *(undefined2 *)(param_1 + 0xb14);
      *puVar13 = 0x23;
      *(undefined1 *)(puVar13 + 2) = 1;
      puVar13[1] = uVar4;
      CsrBtCmMsgTransport();
      goc_data_socket_start();
      ap_send_init_succeed(1);
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        local_38 = (char *)(uint)(ushort)psVar24[2];
        __android_log_print(6,&DAT_002fd634,
                            "HF Activate operation failed. Result: 0x%02X. Supplier: 0x%02X\n",
                            psVar24[1]);
      }
    }
    puVar13 = (undefined2 *)CsrPmemAlloc(4);
    *(undefined1 *)(puVar13 + 1) = 0xff;
    pcVar8 = __stack_chk_guard;
    *puVar13 = 0x1f;
    if (local_24 != pcVar8) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    goto LAB_000dfd6c;
  case -0x7fff:
    if ((psVar24[1] == 0) && (psVar24[2] == 0x10)) {
      initInstanceData();
      param_1[0xb84] = '\0';
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = "Deactivated Successfully!!";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        local_38 = (char *)(uint)(ushort)psVar24[2];
        __android_log_print(6,&DAT_002fd634,
                            "Deactivation operation failed. Result: 0x%02X. Supplier: 0x%02X\n",
                            psVar24[1]);
      }
    }
    break;
  case -0x7ffe:
    iVar10 = ap_is_log_enable();
    if ((iVar10 == 0) || (iVar10 = get_log_level(), iVar10 < 2)) break;
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar11 = 4;
    pcVar18 = "CSR_BT_HF_CONFIG_LOW_POWER_CFM received\n";
    pcVar8 = __stack_chk_guard;
    goto LAB_000dff8c;
  case -0x7ffd:
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar11 = 4;
      pcVar18 = "CSR_BT_HF_CONFIG_AUDIO_CFM received\n";
      pcVar8 = __stack_chk_guard;
      goto LAB_000dff8c;
    }
    break;
  case -0x7ffc:
    uVar9 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = (char)uVar9;
    if (uVar9 < 3) {
      if (*param_1 == '\0') {
        iVar10 = ap_is_log_enable();
        if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
          uVar11 = getHfHsString(param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 0x24]);
          local_38 = (char *)(uint)*(byte *)(psVar24 + 4);
          __android_log_print(4,&DAT_002fd634,"%s Link status: %d\n",uVar11);
        }
      }
      else {
        iVar10 = ap_is_log_enable();
        if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
          __android_log_print(4,&DAT_002fd634,"CSR_BT_HF_STATUS_LOW_POWER_IND received");
        }
      }
      if ((char)psVar24[4] == -0x55) {
        param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 5] = '\0';
      }
    }
    break;
  case -0x7ffb:
  case -0x7ffa:
    uVar9 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    if (uVar9 == 0xff) {
      uVar9 = HfFindFirstConIdxFree(param_1);
      param_1[0xb16] = (char)uVar9;
    }
    else {
      param_1[0xb16] = (char)uVar9;
    }
    if (*param_1 == '\b') {
      *param_1 = '\0';
    }
    if ((psVar24[0x17] == 0) && (psVar24[0x18] == 0x10)) {
      if (uVar9 < 3) {
        *(undefined4 *)(param_1 + uVar9 * 0x3b0 + 0x2c) = *(undefined4 *)(psVar24 + 2);
        if ((char)psVar24[0xe] == '\x01') {
          iVar10 = ap_is_log_enable();
          if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
            local_38 = (char *)(uint)(ushort)psVar24[0x16];
            __android_log_print(4,&DAT_002fd634,
                                "SLC established to: %s Remote HFP version supported: 0x%02x \n",
                                *(undefined4 *)(psVar24 + 8));
          }
          uVar9 = (uint)(byte)param_1[0xb16];
          if (param_1[uVar9 * 0x3b0 + 4] == '\0') {
            CsrSchedTimerSet(&DAT_001e8480,0x121c39,uVar9,param_1);
            uVar9 = (uint)(byte)param_1[0xb16];
          }
          sVar3 = psVar24[0x16];
          *(undefined4 *)(param_1 + uVar9 * 0x3b0 + 0x28) = *(undefined4 *)(psVar24 + 4);
          *(short *)(param_1 + uVar9 * 0x3b0 + 0x26) = sVar3;
        }
        else {
          pcVar8 = param_1 + uVar9 * 0x3b0 + 0x18;
          pcVar8[0] = '\x7f';
          pcVar8[1] = '\x01';
          pcVar8[2] = '\0';
          pcVar8[3] = '\0';
          pcVar8 = param_1 + uVar9 * 0x3b0 + 0x1c;
          pcVar8[0] = '\x7f';
          pcVar8[1] = '\x01';
          pcVar8[2] = '\0';
          pcVar8[3] = '\0';
          iVar10 = ap_is_log_enable();
          if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
            __android_log_print(4,&DAT_002fd634,"Headset connected to %s\n",
                                *(undefined4 *)(psVar24 + 8));
          }
        }
        bVar2 = param_1[0xb16];
        *(undefined4 *)(param_1 + (uint)bVar2 * 0x3b0 + 8) = *(undefined4 *)(psVar24 + 10);
        param_1[(uint)bVar2 * 0x3b0 + 0xc] = (char)psVar24[0xc];
        sVar3 = psVar24[0xd];
        param_1[(uint)bVar2 * 0x3b0 + 5] = '\x01';
        *(short *)(param_1 + (uint)bVar2 * 0x3b0 + 0xe) = sVar3;
        param_1[(uint)bVar2 * 0x3b0 + 0x24] = (char)psVar24[0xe];
        if (*(char **)(psVar24 + 0x10) != (char *)0x0) {
          sVar12 = strlen(*(char **)(psVar24 + 0x10));
          uVar9 = sVar12 + 1 & 0xffff;
          iVar10 = ap_is_log_enable();
          if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
            __android_log_print(4,&DAT_002fd634,"Remote indicators supported: %s\n",
                                *(undefined4 *)(psVar24 + 0x10));
          }
          bVar2 = param_1[0xb16];
          uVar11 = CsrPmemAlloc(uVar9);
          uVar17 = *(undefined4 *)(psVar24 + 0x10);
          *(undefined4 *)(param_1 + (uint)bVar2 * 0x3b0 + 0x34) = uVar11;
          CsrStrNCpyZero(*(undefined4 *)(param_1 + (uint)(byte)param_1[0xb16] * 0x3b0 + 0x34),uVar17
                         ,uVar9);
          CsrPmemFree(*(undefined4 *)(psVar24 + 0x10));
        }
        if (*(char **)(psVar24 + 0x12) != (char *)0x0) {
          sVar12 = strlen(*(char **)(psVar24 + 0x12));
          uVar9 = sVar12 + 1 & 0xffff;
          iVar10 = ap_is_log_enable();
          if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
            __android_log_print(4,&DAT_002fd634,"Actual indicator values: %s \n",
                                *(undefined4 *)(psVar24 + 0x12));
          }
          bVar2 = param_1[0xb16];
          uVar11 = CsrPmemAlloc(uVar9);
          uVar17 = *(undefined4 *)(psVar24 + 0x12);
          *(undefined4 *)(param_1 + (uint)bVar2 * 0x3b0 + 0x38) = uVar11;
          CsrStrNCpyZero(*(undefined4 *)(param_1 + (uint)(byte)param_1[0xb16] * 0x3b0 + 0x38),uVar17
                         ,uVar9);
          uVar27 = (uint)(byte)param_1[0xb16];
          uVar16 = 1;
          pcVar8 = *(char **)(psVar24 + 0x12);
          uVar9 = 0;
          (param_1 + uVar27 * 0x3b0 + 0x3c)[0] = '\x01';
          (param_1 + uVar27 * 0x3b0 + 0x3c)[1] = '\0';
          cVar5 = *pcVar8;
          while (cVar5 != '\0') {
            if (cVar5 == ',') {
              uVar16 = uVar16 << 1;
            }
            uVar9 = uVar9 + 1 & 0xffff;
            if (cVar5 == ',') {
              uVar16 = uVar16 | 1;
              *(ushort *)(param_1 + uVar27 * 0x3b0 + 0x3c) = uVar16;
            }
            cVar5 = pcVar8[uVar9];
          }
          *(undefined2 *)(param_1 + uVar27 * 0x3b0 + 0x3e) =
               *(undefined2 *)(param_1 + uVar27 * 0x3b0 + 0x3c);
          CsrPmemFree();
        }
        if (*(int *)(psVar24 + 0x14) != 0) {
          iVar10 = ap_is_log_enable();
          if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
            __android_log_print(4,&DAT_002fd634,"Call hold supported string: %s\n",
                                *(undefined4 *)(psVar24 + 0x14));
          }
          strcpy(param_1 + (uint)(byte)param_1[0xb16] * 0x3b0 + 0x127,*(char **)(psVar24 + 0x14));
          CsrPmemFree(*(undefined4 *)(psVar24 + 0x14));
        }
        if (*(int *)(psVar24 + 0x1c) != 0) {
          __s = (void *)CsrPmemAlloc((uint)(ushort)psVar24[0x1e] * 6);
          puVar13 = memset(__s,0,(uint)(ushort)psVar24[0x1e] * 6);
          bVar2 = param_1[0xb16];
          sVar3 = psVar24[0x1e];
          *(short *)(param_1 + (uint)bVar2 * 0x3b0 + 0x48) = sVar3;
          *(undefined2 **)(param_1 + (uint)bVar2 * 0x3b0 + 0x44) = puVar13;
          if (sVar3 == 0) {
            iVar10 = *(int *)(psVar24 + 0x1c);
          }
          else {
            iVar10 = *(int *)(psVar24 + 0x1c);
            pbVar19 = (byte *)(iVar10 + 2);
            puVar21 = puVar13;
            do {
              puVar22 = puVar21 + 3;
              *puVar21 = *(undefined2 *)(pbVar19 + -2);
              puVar21[1] = (ushort)*pbVar19;
              pbVar19 = pbVar19 + 4;
              puVar21 = puVar22;
            } while (puVar22 != puVar13 + ((ushort)(sVar3 - 1) + 1) * 3);
          }
          CsrPmemFree(iVar10);
        }
        goto LAB_0012273a;
      }
LAB_00122fae:
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        __android_log_print(6,&DAT_002fd634,
                            "Service level connection not possible for APP: max. number of connections achieved!\n"
                           );
      }
    }
    else {
      if (2 < uVar9) goto LAB_00122fae;
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        local_38 = (char *)(uint)(ushort)psVar24[0x18];
        __android_log_print(6,&DAT_002fd634,
                            "Service level connect failed, code: 0x%02X, supplier: 0x%02X\n",
                            psVar24[0x17]);
      }
    }
    *param_1 = '\0';
LAB_0012273a:
    CsrPmemFree(*(undefined4 *)(psVar24 + 8));
    pcVar8 = __stack_chk_guard;
    psVar24[8] = 0;
    iVar10 = hfAppInstData;
    psVar24[9] = 0;
    if (local_24 != pcVar8) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    pcStack_2c = __stack_chk_guard;
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      if (psVar24 == (short *)0xffffffec) {
        iVar7 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar7 + 0xa0),"null",4);
        *(undefined1 *)(iVar7 + 0xa4) = 0;
      }
      else {
        uVar16 = psVar24[0xd];
        iVar7 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar7 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar16,
                 (uint)*(byte *)(psVar24 + 0xc),*(undefined4 *)(psVar24 + 10));
      }
      uVar11 = *(undefined4 *)(psVar24 + 2);
      uVar9 = (uint)(ushort)psVar24[0x17];
      iVar7 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,"%s %s result:%d,connectid:0x%x","handleHfConnectInd",
                          iVar7 + 0xa0,uVar9,uVar11);
    }
    psVar6 = psVar24 + 10;
    if (DAT_0047da4c != 0) {
      CsrSchedTimerCancel(DAT_0047da4c,0);
      DAT_0047da4c = 0;
    }
    iVar7 = CsrBtBdAddrEq(psVar6,&DAT_0047da50);
    if (iVar7 != 0) {
      *(undefined1 *)(iVar10 + 0xf4a) = 0;
    }
    if (*(int *)(hfAppInstData + 0xf54) != 0) {
      CsrSchedTimerCancel(*(int *)(hfAppInstData + 0xf54),0);
      *(undefined4 *)(hfAppInstData + 0xf54) = 0;
    }
    if ((psVar24[0x17] == 0) && (psVar24[0x18] == 0x10)) {
      uVar9 = HfFindConIdxFromconId(iVar10,*(undefined4 *)(psVar24 + 2));
      if (uVar9 == 0xff) {
        iVar10 = ap_is_log_enable();
        if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
          __android_log_print(6,&DAT_002fd634,"err connection");
        }
        ap_send_hf_disconnected(psVar6);
      }
      else {
        iVar7 = uVar9 * 0x3b0 + iVar10;
        pcVar8 = (char *)(iVar10 + uVar9 * 0x3b0 + 0xca);
        memset(pcVar8,0,0x40);
        CsrBtCmWriteLinkSuperVisionTimeoutReq_struct
                  (*(undefined2 *)(iVar10 + 0xb14),*(undefined4 *)psVar6,
                   *(undefined4 *)(psVar24 + 0xc),0x2000);
        CsrBtCmMsgTransport();
        if (*(int *)(iVar7 + 0x250) != 0) {
          CsrSchedTimerCancel(*(undefined4 *)(iVar7 + 0x250),0,0);
          *(undefined4 *)(iVar7 + 0x250) = 0;
        }
        memset(acStack_ac,0,0x80);
        read_name_by_addr(psVar6,acStack_ac,0x80);
        ap_send_hf_connecting(psVar6);
        iVar7 = iVar10 + uVar9 * 0x3b0;
        *(undefined1 *)(iVar7 + 0x25c) = 0;
        write_pairlist(psVar6,"");
        if (acStack_ac[0] == '\0') {
          gap_read_remote_name(*(undefined4 *)psVar6,*(undefined4 *)(psVar24 + 0xc));
          if (*(int *)(iVar7 + 0x244) != 0) {
            CsrSchedTimerCancel(*(undefined4 *)(iVar7 + 0x244),0,0);
            *(undefined4 *)(iVar7 + 0x244) = 0;
          }
          uVar11 = CsrSchedTimerSet(&DAT_000f4240,&DAT_00124425,uVar9 & 0xffff,0);
          *(undefined4 *)(iVar10 + uVar9 * 0x3b0 + 0x244) = uVar11;
        }
        else {
          ap_send_hf_connected(psVar6,acStack_ac);
        }
        iVar7 = CsrBtScDbRead(psVar6,auStack_168);
        if (((iVar7 != 0) && (iVar7 = ap_is_log_enable(), iVar7 != 0)) &&
           (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,
                              "-->!!!link key:%02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x"
                              ,uStack_15e,uStack_15d,uStack_15c,uStack_15b,uStack_15a,uStack_159,
                              uStack_158,uStack_157,uStack_156,uStack_155,uStack_154,uStack_153,
                              uStack_152,uStack_151,uStack_150,uStack_14f);
        }
        puVar13 = (undefined2 *)CsrPmemAlloc(8);
        uVar11 = *(undefined4 *)(psVar24 + 2);
        *puVar13 = 0xc;
        *(undefined4 *)(puVar13 + 2) = uVar11;
        CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar13);
        puVar13 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)(puVar13 + 4) = 0;
        *(undefined1 *)((int)puVar13 + 9) = 0;
        uVar4 = CSR_BT_HF_IFACEQUEUE;
        uVar11 = *(undefined4 *)(psVar24 + 2);
        *puVar13 = 0xb;
        *(undefined4 *)(puVar13 + 2) = uVar11;
        *(undefined1 *)(puVar13 + 5) = 0;
        CsrSchedMessagePut(uVar4,0x10e,puVar13);
        puVar13 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar11 = *(undefined4 *)(psVar24 + 2);
        *(undefined1 *)(puVar13 + 4) = 0;
        uVar4 = CSR_BT_HF_IFACEQUEUE;
        *(undefined4 *)(puVar13 + 2) = uVar11;
        *puVar13 = 0x12;
        CsrSchedMessagePut(uVar4,0x10e,puVar13);
        iVar7 = iVar10 + uVar9 * 0x3b0;
        handleHfCind(iVar10,uVar9,*(undefined4 *)(iVar7 + 0x34),*(undefined4 *)(iVar7 + 0x38));
        iVar7 = hfp_get_cgmi_by_device_info(psVar6,pcVar8,0x40);
        if (iVar7 == 0) {
          at_send_cmd_top("AT+CGMI\r",*(undefined4 *)(psVar24 + 2));
          at_send_cmd_top("AT+CGMM\r",*(undefined4 *)(psVar24 + 2));
        }
        else {
          if (ap_send_cgmi != (code *)0x0) {
            (*ap_send_cgmi)(psVar6,pcVar8);
          }
          iVar7 = is_carplay_on();
          if (iVar7 != 0) {
            pcVar8 = strstr(pcVar8,"AppleInc");
            if (pcVar8 == (char *)0x0) {
              carplay_send_uuid(psVar6,0xfe,0);
            }
            else {
              carplay_send_uuid(psVar6,0,"00000000DECAFADEDECADEAFDECACAFE");
              carplay_send_uuid(psVar6,0xfe,0);
            }
          }
        }
        at_send_cmd("AT+CCLK?\r",*(undefined4 *)(psVar24 + 2));
        iVar7 = iVar10 + uVar9 * 0x3b0;
        *(undefined1 *)(iVar7 + 0x10a) = 0;
        *(undefined1 *)(iVar7 + 0x264) = 3;
        if (*(int *)(iVar7 + 0x28) << 0x1c < 0) {
          iVar7 = ap_is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
            __android_log_print(4,&DAT_002fd634,"ring from phone");
          }
          ap_send_ring_phone_support(iVar10 + uVar9 * 0x3b0 + 8,0);
        }
        else {
          ap_send_ring_phone_support(iVar7 + 8,1);
        }
        write_last_addr(psVar6);
      }
    }
    else {
      iVar10 = hfp_get_hf_status(psVar6);
      if (iVar10 < 3) {
        if (psVar24[0x17] == 7) {
          uVar11 = 0xfffffff9;
        }
        else {
          uVar11 = 0xffffffff;
        }
        ap_send_hf_disconnect_reason(psVar6,uVar11);
        ap_send_hf_disconnected(psVar6);
        dm_acl_disconnect_by_addr(psVar6);
      }
      else {
        iVar10 = ap_is_log_enable();
        if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
          __android_log_print(4,&DAT_002fd634,"hf already connected");
        }
      }
    }
    if (pcStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case -0x7ff9:
  case -0x7ff8:
    iVar10 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    if (iVar10 == 0xff) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        __android_log_print(6,&DAT_002fd634,"at ok err connection");
      }
    }
    else {
      param_1[iVar10 * 0x3b0 + 0x25d] = '\0';
    }
    handleHfDisconnectInd(psVar24);
    findFirstActiveConnection(param_1);
    if (*psVar24 == -0x7ff8) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        __android_log_print(4,&DAT_002fd634,"BT_HF_DISCONNECT_CFM received \n");
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        __android_log_print(4,&DAT_002fd634,"GOC_BT_HF_DISCONNECT_IND received \n");
      }
    }
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      if (param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 0x24] == '\x01') {
        pcVar8 = "Handsfree Gateway";
      }
      else {
        pcVar8 = "Audio Gateway";
      }
      local_38 = *(char **)(psVar24 + 2);
      __android_log_print(4,&DAT_002fd634,
                          "%s connection completely released; connection Id:  0x%04x\n",pcVar8);
    }
    break;
  case -0x7ff7:
  case -0x7ff6:
    cVar5 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = cVar5;
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      uVar11 = getHfHsString(param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 0x24]);
      if (*(int *)(psVar24 + 10) == 0x100000) {
        pcVar8 = "ON";
      }
      else {
        pcVar8 = "OFF";
      }
      local_34 = (char *)extractLinktypeString(*(undefined1 *)((int)psVar24 + 0xb));
      local_30 = (char *)(uint)(ushort)psVar24[4];
      local_38 = pcVar8;
      __android_log_print(4,&DAT_002fd634,"%s Audio is %s (Linktype %s) scoHandle=0x%04x\n",uVar11);
    }
    bVar2 = param_1[0xb16];
    *(short *)(param_1 + (uint)bVar2 * 0x3b0 + 0x20) = psVar24[4];
    if (*(int *)(psVar24 + 10) == 0x100000) {
      param_1[(uint)bVar2 * 0x3b0 + 0x10] = (char)psVar24[9];
    }
    handleHfAudioConnectInd(psVar24);
    if (*(int *)(psVar24 + 10) == 0x100000) {
      iVar10 = CsrHciRegisterScoHandle(psVar24[4],inComingBcspSound);
      if (((iVar10 == 0) && (iVar10 = ap_is_log_enable(), iVar10 != 0)) &&
         (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = "SCO connection was not set up due to missing free SCO handles.\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        local_38 = (char *)(uint)(ushort)psVar24[10];
        __android_log_print(4,&DAT_002fd634,"%s sco connected failed reson:%04X","handleHfPrim");
      }
    }
    break;
  case -0x7ff5:
    pcStack_2c = __stack_chk_guard;
    iVar7 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(psVar24 + 2));
    if (iVar7 == 0xff) {
      iVar7 = HfFindFirstConIdxFree(iVar10);
      iVar14 = ap_is_log_enable();
      if ((iVar14 != 0) && (iVar14 = get_log_level(), 0 < iVar14)) {
        uStack_48 = *(uint *)(psVar24 + 2);
        __android_log_print(6,&DAT_002fd634,
                            "%s unknown connection,wait hf connected,connectionId:0x%x",
                            "handleHfAudioAcceptConnectInd");
      }
    }
    iVar14 = iVar10 + iVar7 * 0x3b0;
    *(undefined4 *)(iVar14 + 0x2c) = *(undefined4 *)(psVar24 + 2);
    *(char *)(iVar10 + 0xb16) = (char)iVar7;
    *(undefined1 *)(iVar14 + 0x30) = 1;
    iVar14 = ap_is_log_enable();
    if ((iVar14 == 0) || (iVar14 = get_log_level(), iVar14 < 2)) {
      iVar14 = hfp_get_audio_connection();
    }
    else {
      iVar14 = iVar7 * 0x3b0 + hfAppInstData;
      if (iVar14 == -8) {
        iVar14 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar14 + 0xa0),"null",4);
        *(undefined1 *)(iVar14 + 0xa4) = 0;
      }
      else {
        local_34 = (char *)(uint)*(ushort *)(iVar14 + 0xe);
        local_38 = "%04X%02X%06X";
        iVar25 = __tls_get_addr(&PTR_0046c7b8);
        uStack_44 = *(uint *)(iVar14 + 8);
        uStack_48 = (uint)*(byte *)(iVar14 + 0xc);
        snprintf((char *)(iVar25 + 0xa0),0x14,local_38,local_34);
      }
      local_38 = (char *)hfp_get_audio_connection();
      puStack_40 = (uint *)get_call_type();
      local_34 = "%s addr:%s audio_connect:0x%x get_call_type:%d";
      uStack_44 = (uint)local_38;
      local_38 = "goc";
      iVar14 = __tls_get_addr(&PTR_0046c7b8);
      uStack_48 = iVar14 + 0xa0;
      __android_log_print(4,local_38,local_34,"handleHfAudioAcceptConnectInd");
      iVar14 = hfp_get_audio_connection();
    }
    if ((iVar14 == 0xff) && (iVar14 = get_call_type(), iVar14 == 0)) {
      puVar13 = (undefined2 *)CsrPmemAlloc(0x14);
      *puVar13 = 8;
      uVar11 = *(undefined4 *)(iVar10 + iVar7 * 0x3b0 + 0x2c);
      *(undefined1 *)(puVar13 + 4) = 0;
      *(undefined4 *)(puVar13 + 6) = 0;
      *(undefined1 *)(puVar13 + 8) = 0;
      *(undefined1 *)((int)puVar13 + 0x11) = 0xff;
      *(undefined1 *)(puVar13 + 9) = 0;
      *(undefined4 *)(puVar13 + 2) = uVar11;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar13);
    }
    else {
      iVar14 = ap_is_log_enable();
      if ((iVar14 != 0) && (iVar14 = get_log_level(), 0 < iVar14)) {
        __android_log_print(6,&DAT_002fd634,"reject sco connect request when another sco exists");
      }
      puVar13 = (undefined2 *)CsrPmemAlloc(0x14);
      *puVar13 = 8;
      uVar11 = *(undefined4 *)(iVar10 + iVar7 * 0x3b0 + 0x2c);
      *(undefined1 *)(puVar13 + 4) = 0xd;
      *(undefined1 *)((int)puVar13 + 0x11) = 0xff;
      *(undefined4 *)(puVar13 + 2) = uVar11;
      *(undefined4 *)(puVar13 + 6) = 0;
      *(undefined1 *)(puVar13 + 8) = 0;
      *(undefined1 *)(puVar13 + 9) = 0;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e);
    }
    bVar28 = pcStack_2c != __stack_chk_guard;
    *(undefined1 *)(iVar10 + iVar7 * 0x3b0 + 0x30) = 0;
    if (bVar28) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case -0x7ff4:
    iVar10 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = (char)iVar10;
    param_1[iVar10 * 0x3b0 + 0x10] = '\0';
    CsrHciDeRegisterScoHandle(psVar24[4]);
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      __android_log_print(4,&DAT_002fd634,"CSR_BT_HF_AUDIO_DISCONNECT_IND received \n");
    }
    iVar10 = hfAppInstData;
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    puStack_40 = (uint *)&__stack_chk_guard;
    pcStack_2c = __stack_chk_guard;
    local_24 = unaff_r4;
    uVar9 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(psVar24 + 2));
    if (*(int *)(iVar10 + 0xf58) == 0) {
      if (uVar9 == 0xff) goto LAB_00129c36;
LAB_00129b3c:
      iVar7 = ap_is_log_enable();
      if (iVar7 == 0) {
        iVar25 = uVar9 << 2;
        iVar14 = uVar9 << 6;
      }
      else {
        iVar7 = get_log_level();
        iVar25 = uVar9 * 4;
        iVar14 = uVar9 * 0x40;
        if (1 < iVar7) {
          iVar7 = hfAppInstData + uVar9 * 0x3b0;
          if (iVar7 == -8) {
            iStack_3c = 0xa0;
            iVar7 = __tls_get_addr(&PTR_0046c7b8);
            builtin_strncpy((char *)(iStack_3c + iVar7),"null",4);
            *(undefined1 *)(iStack_3c + iVar7 + 4) = 0;
          }
          else {
            iStack_3c = 0xa0;
            local_34 = (char *)(uint)*(ushort *)(iVar7 + 0xe);
            local_38 = "%04X%02X%06X";
            iVar15 = __tls_get_addr(&PTR_0046c7b8);
            uStack_44 = *(undefined4 *)(iVar7 + 8);
            uStack_48 = (uint)*(byte *)(iVar7 + 0xc);
            snprintf((char *)(iVar15 + iStack_3c),0x14,local_38,local_34);
          }
          uStack_44 = (uint)(ushort)psVar24[5];
          local_38 = "handleHfAudioDisconnectInd";
          iVar7 = __tls_get_addr(&PTR_0046c7b8);
          uStack_48 = iStack_3c + iVar7;
          __android_log_print(4,&DAT_002fd634,"%s addr:%s reason:%d",local_38);
        }
      }
      iVar7 = hfAppInstData;
      iVar20 = ((iVar14 - iVar25) - uVar9) * 0x10;
      iVar15 = hfAppInstData + iVar20;
      *(undefined1 *)(iVar15 + 0x3b0) = 0;
      if (-1 < *(int *)(iVar15 + 0x2ac)) {
        msbc_queue_deinit();
        iVar7 = hfAppInstData;
        *(undefined4 *)(iVar20 + hfAppInstData + 0x2ac) = 0xffffffff;
      }
      iVar15 = ((iVar14 - iVar25) - uVar9) * 0x10;
      if (-1 < *(int *)(iVar7 + iVar15 + 0x3ac)) {
        msbc_queue_deinit();
        *(undefined4 *)(iVar15 + hfAppInstData + 0x3ac) = 0xffffffff;
      }
      iVar15 = ((iVar14 - iVar25) - uVar9) * 0x10;
      ap_sco_audio_stop();
      gbts_apm_stop();
      ap_send_sco_state(iVar10 + iVar15 + 8);
      iVar10 = hfAppInstData;
      iVar7 = hfAppInstData + iVar15;
      *(undefined1 *)(iVar7 + 0x3b1) = 0;
      *(undefined1 *)(iVar7 + 0x25c) = 0;
      if (*(int *)(iVar7 + 0x254) != 0) {
        CsrSchedTimerCancel(*(undefined4 *)(iVar7 + 0x254),0,0);
        iVar10 = hfAppInstData;
        *(undefined4 *)(iVar15 + hfAppInstData + 0x254) = 0;
      }
      iVar15 = ((iVar14 - iVar25) - uVar9) * 0x10;
      iVar7 = iVar10 + iVar15;
      if (*(int *)(iVar7 + 600) != 0) {
        CsrSchedTimerCancel(*(undefined4 *)(iVar7 + 600),0);
        iVar10 = hfAppInstData;
        *(undefined4 *)(iVar15 + hfAppInstData + 600) = 0;
      }
      iVar7 = ((iVar14 - iVar25) - uVar9) * 0x10;
      if (*(int *)(iVar10 + iVar7 + 0x10c) == 1) {
        iVar10 = CsrTimeGet(0);
        iVar15 = hfAppInstData + iVar7;
        if ((((undefined4 *)(iVar10 - *(int *)(iVar15 + 0x110)) < &DAT_000f4240) &&
            (*profile_config_logcal_setting == 3)) && (*(char *)(iVar15 + 0x10) == '\0')) {
          iVar10 = hfAppInstData;
          if (*(int *)(iVar15 + 0x248) != 0) {
            CsrSchedTimerCancel(*(undefined4 *)(iVar15 + 0x248),0,0);
            iVar10 = hfAppInstData;
            *(undefined4 *)(hfAppInstData + iVar7 + 0x248) = 0;
          }
          *(undefined1 *)(iVar10 + ((iVar14 - iVar25) - uVar9) * 0x10 + 0x25c) = 0;
          iVar10 = ap_is_log_enable();
          if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
            __android_log_print(4,&DAT_002fd634,"connect sco delay 1");
          }
          iVar10 = hfAppInstData + ((iVar14 - iVar25) - uVar9) * 0x10;
          uVar11 = CsrSchedTimerSet(&DAT_000f4240,&DAT_00128be9,uVar9 & 0xffff,0);
          *(undefined4 *)(iVar10 + 0x248) = uVar11;
        }
      }
    }
    else {
      CsrSchedTimerCancel(*(int *)(iVar10 + 0xf58),0);
      *(undefined4 *)(iVar10 + 0xf58) = 0;
      if (uVar9 != 0xff) goto LAB_00129b3c;
LAB_00129c36:
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (pcStack_2c == (char *)*puStack_40) {
          uVar11 = 6;
          pcVar18 = "%s unknown connection";
          pcVar8 = "handleHfAudioDisconnectInd";
LAB_000dff8c:
          __android_log_print(uVar11,&DAT_002fd634,pcVar18,pcVar8);
          return;
        }
        goto LAB_00129e0a;
      }
    }
    if (pcStack_2c == (char *)*puStack_40) {
      return;
    }
LAB_00129e0a:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case -0x7ff3:
    iVar10 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = (char)iVar10;
    param_1[iVar10 * 0x3b0 + 0x10] = '\0';
    if ((psVar24[6] == 0x10) && (psVar24[5] == 0)) {
      CsrHciDeRegisterScoHandle(psVar24[4]);
    }
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      __android_log_print(4,&DAT_002fd634,"CSR_BT_HF_AUDIO_DISCONNECT_CFM received \n");
    }
    iVar10 = hfAppInstData;
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    pcStack_2c = __stack_chk_guard;
    local_24 = unaff_r4;
    iVar7 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(psVar24 + 2));
    if (*(int *)(iVar10 + 0xf58) == 0) {
      if (iVar7 == 0xff) goto LAB_00129f86;
LAB_00129e92:
      iVar14 = ap_is_log_enable();
      if (iVar14 == 0) {
        iVar15 = iVar7 << 2;
        iVar25 = iVar7 << 6;
      }
      else {
        iVar14 = get_log_level();
        iVar15 = iVar7 * 4;
        iVar25 = iVar7 * 0x40;
        if (1 < iVar14) {
          iVar14 = hfAppInstData + iVar7 * 0x3b0;
          if (iVar14 == -8) {
            iStack_3c = 0xa0;
            iVar14 = __tls_get_addr(&PTR_0046c7b8);
            builtin_strncpy((char *)(iStack_3c + iVar14),"null",4);
            *(undefined1 *)(iStack_3c + iVar14 + 4) = 0;
          }
          else {
            iStack_3c = 0xa0;
            local_34 = (char *)(uint)*(ushort *)(iVar14 + 0xe);
            local_38 = "%04X%02X%06X";
            iVar20 = __tls_get_addr(&PTR_0046c7b8);
            uStack_44 = *(undefined4 *)(iVar14 + 8);
            uStack_48 = (uint)*(byte *)(iVar14 + 0xc);
            snprintf((char *)(iVar20 + iStack_3c),0x14,local_38,local_34);
          }
          uStack_44 = (uint)(ushort)psVar24[5];
          local_38 = "%s addr:%s result:%d";
          iVar14 = __tls_get_addr(&PTR_0046c7b8);
          uStack_48 = iStack_3c + iVar14;
          __android_log_print(4,&DAT_002fd634,local_38,"handleHfAudioDisconnectCfm");
        }
      }
      iVar14 = hfAppInstData;
      iVar26 = ((iVar25 - iVar15) - iVar7) * 0x10;
      iVar20 = hfAppInstData + iVar26;
      *(undefined1 *)(iVar20 + 0x3b0) = 0;
      if (-1 < *(int *)(iVar20 + 0x2ac)) {
        msbc_queue_deinit();
        iVar14 = hfAppInstData;
        *(undefined4 *)(iVar26 + hfAppInstData + 0x2ac) = 0xffffffff;
      }
      iVar20 = ((iVar25 - iVar15) - iVar7) * 0x10;
      if (-1 < *(int *)(iVar14 + iVar20 + 0x3ac)) {
        msbc_queue_deinit();
        iVar14 = hfAppInstData;
        *(undefined4 *)(iVar20 + hfAppInstData + 0x3ac) = 0xffffffff;
      }
      iVar26 = ((iVar25 - iVar15) - iVar7) * 0x10;
      iVar20 = iVar14 + iVar26;
      if (*(int *)(iVar20 + 600) != 0) {
        CsrSchedTimerCancel(*(undefined4 *)(iVar20 + 600),0);
        iVar14 = hfAppInstData;
        *(undefined4 *)(iVar26 + hfAppInstData + 600) = 0;
      }
      iVar20 = ((iVar25 - iVar15) - iVar7) * 0x10;
      iVar14 = iVar14 + iVar20;
      if (*(int *)(iVar14 + 0x254) != 0) {
        CsrSchedTimerCancel(*(undefined4 *)(iVar14 + 0x254),0);
        *(undefined4 *)(iVar20 + hfAppInstData + 0x254) = 0;
      }
      iVar7 = ((iVar25 - iVar15) - iVar7) * 0x10;
      ap_sco_audio_stop();
      gbts_apm_stop();
      ap_send_sco_state(iVar10 + iVar7 + 8,0);
      iVar7 = iVar7 + hfAppInstData;
      *(undefined1 *)(iVar7 + 0x3b1) = 0;
      *(undefined1 *)(iVar7 + 0x25c) = 0;
    }
    else {
      CsrSchedTimerCancel(*(int *)(iVar10 + 0xf58),0);
      *(undefined4 *)(iVar10 + 0xf58) = 0;
      if (iVar7 != 0xff) goto LAB_00129e92;
LAB_00129f86:
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (pcStack_2c != __stack_chk_guard) goto LAB_0012a0a8;
        uVar11 = 6;
        pcVar18 = "%s unknown connection";
        pcVar8 = "handleHfAudioDisconnectCfm";
        goto LAB_000dff8c;
      }
    }
    if (pcStack_2c == __stack_chk_guard) {
      return;
    }
LAB_0012a0a8:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case -0x7ff2:
    cVar5 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = cVar5;
    handleCievInd(psVar24);
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar10 = *(int *)(psVar24 + 6);
    goto LAB_000dd3c0;
  case -0x7ff1:
    if (psVar24[8] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        local_38 = *(char **)(psVar24 + 6);
        __android_log_print(4,&DAT_002fd634,
                            "The remote device\'s status indicators are: %s \n and have the values: %s\n"
                            ,*(undefined4 *)(psVar24 + 4));
      }
      CsrPmemFree(*(undefined4 *)(psVar24 + 4));
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      iVar10 = *(int *)(psVar24 + 6);
      goto LAB_000dd3c0;
    }
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
      local_38 = (char *)(uint)(ushort)psVar24[8];
      __android_log_print(6,&DAT_002fd634,
                          "The AT command on connection 0x%4X failed; result: 0x%x\n",
                          *(undefined4 *)(psVar24 + 2));
    }
    break;
  case -0x7ff0:
    *param_1 = '\0';
    if (psVar24[6] == -1) {
      if (*(int *)(psVar24 + 4) == 0) {
        iVar10 = ap_is_log_enable();
        if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
          __android_log_print(4,&DAT_002fd634,"COPS query operation completed successfully\n");
        }
      }
      else {
        iVar10 = ap_is_log_enable();
        if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
          __android_log_print(4,&DAT_002fd634,"Network operator name:%s",
                              *(undefined4 *)(psVar24 + 4));
        }
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        __android_log_print(4,&DAT_002fd634,"Error retrieving network operator name\n");
      }
    }
    handleHfNetwork_operator_Ind(psVar24);
    iVar10 = *(int *)(psVar24 + 4);
    if (iVar10 != 0) {
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      goto LAB_000dd3c0;
    }
    break;
  case -0x7fef:
    handleHfSubscriber_numinfo_Ind(psVar24);
    if (*(int *)(psVar24 + 4) != 0) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        __android_log_print(4,&DAT_002fd634,"Subscriber number information received:%s",
                            *(undefined4 *)(psVar24 + 4));
      }
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      iVar10 = *(int *)(psVar24 + 4);
      goto LAB_000dd3c0;
    }
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar11 = 4;
      pcVar18 = "No subscriber number information received \n";
      pcVar8 = __stack_chk_guard;
      goto LAB_000dff8c;
    }
    break;
  case -0x7fee:
    if (psVar24[4] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = "The CNUM command completed successfully\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 6;
        pcVar18 = "The CNUM command failed; result: 0x%x\n";
        pcVar8 = (char *)(uint)(ushort)psVar24[4];
        goto LAB_000dff8c;
      }
    }
    break;
  case -0x7fed:
    cVar5 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = cVar5;
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      local_38 = *(char **)(psVar24 + 4);
      __android_log_print(4,&DAT_002fd634,"ConnectionId:%u\n\t Call info:%s",
                          *(undefined4 *)(psVar24 + 2));
    }
    param_1[0xf4e] = param_1[0xf4e] + '\x01';
    HfSendHfClccInd(*(undefined4 *)(psVar24 + 4),param_1[0xb16]);
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar10 = *(int *)(psVar24 + 4);
    goto LAB_000dd3c0;
  case -0x7fec:
    if (psVar24[4] == -1) {
      if (param_1[0xf4e] == '\0') {
        iVar10 = ap_is_log_enable();
        if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
          __android_log_print(4,&DAT_002fd634,"CLCC operation success!! No Active calls!!");
        }
      }
      else {
        iVar10 = ap_is_log_enable();
        if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
          __android_log_print(4,&DAT_002fd634,"CLCC operation success!! current callIndex:%d",
                              param_1[0xf4e]);
        }
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        __android_log_print(6,&DAT_002fd634,"CLCC operation failed. Result code: 0x%x\n",psVar24[4])
        ;
      }
    }
    iVar10 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    if (iVar10 == 0xff) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 6;
        pcVar18 = "at ok err connection";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
      break;
    }
    param_1[iVar10 * 0x3b0 + 0x25d] = '\0';
    local_38 = (char *)0x0;
    local_30 = "";
    local_34 = "";
    ap_send_clcc_ind(param_1 + iVar10 * 0x3b0 + 8,0,0,0);
    iVar7 = hfAppInstData;
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    local_24 = __stack_chk_guard;
    if (hfAppInstData == 0) goto LAB_0012a398;
    iVar14 = ap_is_log_enable();
    if (iVar14 == 0) {
      iVar14 = iVar10 << 2;
      iVar25 = iVar10 << 6;
LAB_0012a34c:
      iVar15 = ap_is_log_enable();
    }
    else {
      iVar15 = get_log_level();
      iVar14 = iVar10 * 4;
      iVar25 = iVar10 * 0x40;
      if (iVar15 < 2) goto LAB_0012a34c;
      iVar15 = iVar7 + iVar10 * 0x3b0;
      pcStack_2c = (char *)(uint)*(byte *)(iVar15 + 0x235);
      local_30 = (char *)(uint)*(byte *)(iVar15 + 0x1f0);
      __android_log_print(4,&DAT_002fd634,"current_esixt:%d,second_esixt:%d,third_esixt:%d",
                          *(undefined1 *)(iVar15 + 0x1ab));
      iVar15 = ap_is_log_enable();
    }
    if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
      iVar15 = iVar7 + ((iVar25 - iVar14) - iVar10) * 0x10;
      pcStack_2c = (char *)(uint)*(byte *)(iVar15 + 0x231);
      local_30 = (char *)(uint)*(byte *)(iVar15 + 0x1ec);
      __android_log_print(4,&DAT_002fd634,"clccok_numberlist_rehandle:%d,%d,%d",
                          *(undefined1 *)(iVar15 + 0x1a7));
    }
    iVar15 = iVar7 + ((iVar25 - iVar14) - iVar10) * 0x10;
    if (*(char *)(iVar15 + 0x1a7) == '\x01') {
      pcVar8 = (char *)(iVar15 + 0x167);
      ap_send_second_hangup(iVar15 + 8,pcVar8);
      sVar12 = strlen(pcVar8);
      memset(pcVar8,0,sVar12);
      *(undefined1 *)(iVar15 + 0x1a7) = 0;
    }
    iVar15 = iVar7 + ((iVar25 - iVar14) - iVar10) * 0x10;
    if (*(char *)(iVar15 + 0x1ec) == '\x01') {
      pcVar8 = (char *)(iVar15 + 0x1ac);
      ap_send_second_hangup(iVar15 + 8,pcVar8,2);
      sVar12 = strlen(pcVar8);
      memset(pcVar8,0,sVar12);
      *(undefined1 *)(iVar15 + 0x1ec) = 0;
      *(undefined1 *)(iVar15 + 0x1f0) = 0;
    }
    iVar7 = iVar7 + ((iVar25 - iVar14) - iVar10) * 0x10;
    if (*(char *)(iVar7 + 0x231) == '\x01') {
      pcVar8 = (char *)(iVar7 + 0x1f1);
      ap_send_second_hangup(iVar7 + 8,pcVar8,3);
      sVar12 = strlen(pcVar8);
      memset(pcVar8,0,sVar12);
      *(undefined1 *)(iVar7 + 0x231) = 0;
      *(undefined1 *)(iVar7 + 0x235) = 0;
    }
LAB_0012a398:
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case -0x7feb:
    if (psVar24[4] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = "The CMEE command completed successfully\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 6;
        pcVar18 = "The CMEE command failed; result: 0x%x\n";
        pcVar8 = (char *)(uint)(ushort)psVar24[4];
        goto LAB_000dff8c;
      }
    }
    break;
  case -0x7fea:
    if (psVar24[4] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = "The CLIP command completed successfully\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 6;
        pcVar18 = "The CLIP command failed; result: 0x%x\n";
        pcVar8 = (char *)(uint)(ushort)psVar24[4];
        goto LAB_000dff8c;
      }
    }
    break;
  case -0x7fe9:
    if (psVar24[4] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = "Set call waiting operation completed successfully\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 6;
        pcVar18 = "Set call waiting operation failed; result: 0x%x\n";
        pcVar8 = (char *)(uint)(ushort)psVar24[4];
        goto LAB_000dff8c;
      }
    }
    break;
  default:
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
      __android_log_print(6,&DAT_002fd634,"####### default in hf prim handler 0x%04x,\n",*psVar24);
    }
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrBtHfFreeUpstreamMessageContents(*psVar24,psVar24);
    return;
  case -0x7fe7:
    if (psVar24[4] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = "AT+NREC operation completed successfully\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 6;
        pcVar18 = "AT+NREC operation failed; result: 0x%x\n";
        pcVar8 = (char *)(uint)(ushort)psVar24[4];
        goto LAB_000dff8c;
      }
    }
    break;
  case -0x7fe6:
    HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    if (psVar24[4] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        __android_log_print(4,&DAT_002fd634,"The Voice Recognition command completed successfully\n"
                           );
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        __android_log_print(4,&DAT_002fd634,"The Voice Recognition command failed; result: 0x%x\n",
                            psVar24[4]);
      }
    }
    iVar10 = hfAppInstData;
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    local_24 = __stack_chk_guard;
    iVar7 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(psVar24 + 2));
    if (DAT_0047da58 == 1) {
      if (psVar24[4] == -1) {
        iVar14 = iVar10 + iVar7 * 0x3b0;
        *(undefined1 *)(iVar14 + 0x265) = 1;
        if (ap_send_voice_r_state != (code *)0x0) {
          (*ap_send_voice_r_state)(iVar14 + 8);
          goto LAB_00129156;
        }
      }
    }
    else {
LAB_00129156:
      if ((DAT_0047da58 == 2) && (psVar24[4] == -1)) {
        iVar10 = iVar10 + iVar7 * 0x3b0;
        *(undefined1 *)(iVar10 + 0x265) = 0;
        if (ap_send_voice_r_state != (code *)0x0) {
          if (local_24 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x001291a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*ap_send_voice_r_state)(iVar10 + 8);
            return;
          }
          goto LAB_001291d4;
        }
      }
    }
    if (local_24 == __stack_chk_guard) {
      return;
    }
LAB_001291d4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case -0x7fe5:
    cVar5 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = cVar5;
    if ((char)psVar24[4] == '\0') {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        __android_log_print(4,&DAT_002fd634,"Voice Recognition stopped from HFG\n");
      }
      param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 0x265] = '\0';
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        __android_log_print(4,&DAT_002fd634,"Voice Recognition started from HFG\n");
      }
      param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 0x265] = '\x01';
    }
    pcVar8 = __stack_chk_guard;
    iVar10 = hfAppInstData;
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar7 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(psVar24 + 2));
    if (ap_send_voice_r_state == (code *)0x0) {
      if (pcVar8 == __stack_chk_guard) {
        return;
      }
    }
    else if (pcVar8 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x00129102. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*ap_send_voice_r_state)(iVar10 + iVar7 * 0x3b0 + 8,(char)psVar24[4] != '\0');
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case -0x7fe4:
    if (psVar24[6] == -1) {
      if (*(int *)(psVar24 + 4) == 0) {
        iVar10 = ap_is_log_enable();
        if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
          __android_log_print(4,&DAT_002fd634,
                              "BINP operation completed successfully, No phone Number\n");
        }
      }
      else {
        iVar10 = ap_is_log_enable();
        if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
          __android_log_print(4,&DAT_002fd634,"Phone number received: %s\n",
                              *(undefined4 *)(psVar24 + 4));
        }
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        __android_log_print(6,&DAT_002fd634,"Error during BINP operation: 0x%x\n",psVar24[6]);
      }
    }
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar10 = *(int *)(psVar24 + 4);
    goto LAB_000dd3c0;
  case -0x7fe3:
    cVar5 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = cVar5;
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      uVar11 = getHfHsString(param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 0x24]);
      if ((char)psVar24[4] == '\0') {
        local_38 = "OFF";
      }
      else {
        local_38 = "ON";
      }
      __android_log_print(4,&DAT_002fd634,"%s Inband Ringing in HF changed to: %s\n",uVar11);
    }
    param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 0x12] = (char)psVar24[4];
    break;
  case -0x7fe2:
    if (psVar24[4] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = "DTMF generation completed successfully\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 6;
        pcVar18 = "The DTMF generation command failed; result: 0x%x\n";
        pcVar8 = (char *)(uint)(ushort)psVar24[4];
        goto LAB_000dff8c;
      }
    }
    break;
  case -0x7fe1:
    if (psVar24[4] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = "Speaker gain operation completed successfully\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 6;
        pcVar18 = "Speaker gain operation failed; result: 0x%x\n";
        pcVar8 = (char *)(uint)(ushort)psVar24[4];
        goto LAB_000dff8c;
      }
    }
    break;
  case -0x7fe0:
    cVar5 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = cVar5;
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      uVar11 = getHfHsString(param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 0x24]);
      local_38 = (char *)(uint)*(byte *)(psVar24 + 4);
      __android_log_print(4,&DAT_002fd634,"%s Speaker vol change to: %i\n",uVar11);
    }
    bVar28 = local_24 != __stack_chk_guard;
    param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 0x14] = (char)psVar24[4];
    pcVar8 = __stack_chk_guard;
    iVar10 = hfAppInstData;
    if (bVar28) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar7 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(psVar24 + 2));
    if (iVar7 == 0xff) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 == 0) || (iVar10 = get_log_level(), iVar10 < 1)) {
        if (pcVar8 == __stack_chk_guard) {
          return;
        }
      }
      else if (pcVar8 == __stack_chk_guard) {
        uVar11 = 6;
        pcVar18 = "err connection";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else if (pcVar8 == __stack_chk_guard) {
      sVar3 = psVar24[4];
      local_24 = __stack_chk_guard;
      if (0 < DAT_0047a7a4) {
        iVar14 = 0;
        puVar23 = arry_app_callback;
        do {
          if (*(code **)(puVar23 + 0x60) == (code *)0x0) {
            iVar10 = ap_is_log_enable();
            if ((iVar10 == 0) || (iVar10 = get_log_level(), iVar10 < 1)) {
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf113e);
              (*pcVar1)();
            }
            __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe59c);
            uRam00000000 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xf1162);
            (*pcVar1)();
          }
          (**(code **)(puVar23 + 0x60))(iVar10 + iVar7 * 0x3b0 + 8,(char)sVar3);
          iVar14 = iVar14 + 1;
          puVar23 = puVar23 + 0x1d4;
        } while (iVar14 < DAT_0047a7a4);
      }
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case -0x7fdf:
    cVar5 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = cVar5;
    if (psVar24[4] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        __android_log_print(4,&DAT_002fd634,"Microphone gain operation completed successfully\n");
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        __android_log_print(6,&DAT_002fd634,"Microphone gain operation failed; result: 0x%x\n",
                            psVar24[4]);
      }
    }
    if (param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 4] != '\0') break;
    param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 4] = '\x02';
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      local_38 = (char *)0x30d;
      __android_log_print(4,&DAT_002fd634,"%s %d","handleHfPrim");
    }
    puVar13 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar13 = 0x16;
    bVar28 = local_24 != __stack_chk_guard;
    *(char *)(puVar13 + 4) = param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 0x14];
    *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(psVar24 + 2);
    if (bVar28) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
LAB_000dfd6c:
    CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e);
    return;
  case -0x7fde:
    cVar5 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = cVar5;
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      uVar11 = getHfHsString(param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 0x24]);
      local_38 = (char *)(uint)*(byte *)(psVar24 + 4);
      __android_log_print(4,&DAT_002fd634,"%s Mic vol change to: %i\n",uVar11);
    }
    bVar28 = local_24 != __stack_chk_guard;
    param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 0x15] = (char)psVar24[4];
    pcVar8 = __stack_chk_guard;
    iVar10 = hfAppInstData;
    if (bVar28) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar7 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(psVar24 + 2));
    if (iVar7 == 0xff) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 == 0) || (iVar10 = get_log_level(), iVar10 < 1)) {
        if (pcVar8 == __stack_chk_guard) {
          return;
        }
      }
      else if (pcVar8 == __stack_chk_guard) {
        uVar11 = 6;
        pcVar18 = "err connection";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else if (pcVar8 == __stack_chk_guard) {
      sVar3 = psVar24[4];
      local_24 = __stack_chk_guard;
      if (0 < DAT_0047a7a4) {
        iVar14 = 0;
        puVar23 = arry_app_callback;
        do {
          if (*(code **)(puVar23 + 100) == (code *)0x0) {
            iVar10 = ap_is_log_enable();
            if ((iVar10 == 0) || (iVar10 = get_log_level(), iVar10 < 1)) {
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf11ea);
              (*pcVar1)();
            }
            __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe5b4);
            uRam00000000 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xf120e);
            (*pcVar1)();
          }
          (**(code **)(puVar23 + 100))(iVar10 + iVar7 * 0x3b0 + 8,(char)sVar3);
          iVar14 = iVar14 + 1;
          puVar23 = puVar23 + 0x1d4;
        } while (iVar14 < DAT_0047a7a4);
      }
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case -0x7fdd:
    iVar10 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    if (iVar10 == 0xff) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 6;
        pcVar18 = "%s not connected,dial";
        pcVar8 = "handleHfPrim";
        goto LAB_000dff8c;
      }
    }
    else {
      param_1[iVar10 * 0x3b0 + 0x10a] = '\0';
      if (psVar24[4] != -1) {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
          __android_log_print(6,&DAT_002fd634,"The DIAL command failed; result: 0x%x\n",psVar24[4]);
        }
        pcVar8 = param_1 + iVar10 * 0x3b0;
        if ((*(int *)(pcVar8 + 0x10c) == 0) || (*(int *)(pcVar8 + 0x11c) != 0)) {
          pcVar8 = param_1 + iVar10 * 0x3b0;
          bVar28 = local_24 != __stack_chk_guard;
          pcVar8[0x264] = '\x03';
          if (bVar28) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          uVar11 = 0;
        }
        else {
          if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          uVar11 = 1;
        }
        ap_send_hangup(pcVar8 + 8,"",uVar11);
        return;
      }
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = "The DIAL operation was handled successfully\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    break;
  case -0x7fdc:
    if (psVar24[4] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = "The call answer operation was handled successfully\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = "The call answer command failed; result: 0x%x\n";
        pcVar8 = (char *)(uint)(ushort)psVar24[4];
        goto LAB_000dff8c;
      }
    }
    break;
  case -0x7fdb:
    if (psVar24[4] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = "The call end operation was handled successfully\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 6;
        pcVar18 = "The call end command failed; result: 0x%x\n";
        pcVar8 = (char *)(uint)(ushort)psVar24[4];
        goto LAB_000dff8c;
      }
    }
    break;
  case -0x7fda:
    cVar5 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = cVar5;
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      __android_log_print(4,&DAT_002fd634,"\nResponse and hold status: %c\n",(char)psVar24[4]);
    }
    cVar5 = (char)psVar24[4];
    if (cVar5 == '\x01') {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = " - Held incoming call accepted\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else if (cVar5 == '\0') {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = " - Incoming call on hold\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else if (cVar5 == '\x02') {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 4;
        pcVar18 = " - Held incoming call rejected\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 6;
        pcVar18 = "... error in btrh indication - unspecified value received\n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    break;
  case -0x7fd9:
    if (psVar24[4] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        __android_log_print(4,&DAT_002fd634,"The call handling operation was handled successfully\n"
                           );
      }
      if (param_1[0xc10] != -1) {
        param_1[0xf4e] = param_1[0xf4e] + -1;
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        __android_log_print(6,&DAT_002fd634,"The call handling command failed; result: 0x%x\n",
                            psVar24[4]);
      }
    }
    param_1[0xc10] = -1;
    break;
  case -0x7fd8:
    cVar5 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = cVar5;
    handleHfAtCmdInd(param_1,psVar24);
    if (param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 4] == '\0') {
      param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 4] = '\x02';
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        local_38 = (char *)0x2c7;
        __android_log_print(4,&DAT_002fd634,"%s %d","handleHfPrim");
      }
      puVar13 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar13 = 0x16;
      *(char *)(puVar13 + 4) = param_1[(uint)(byte)param_1[0xb16] * 0x3b0 + 0x14];
      *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(psVar24 + 2);
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar13);
    }
    CsrPmemFree(*(undefined4 *)(psVar24 + 4));
    psVar24[4] = 0;
    psVar24[5] = 0;
    break;
  case -0x7fd7:
    if (psVar24[4] == -1) {
      at_sender_on_ok();
    }
    else {
      at_sender_on_error();
    }
    if (ap_send_at_cmd_state != (code *)0x0) {
      local_24 = (char *)0x0;
      uStack_20 = (uStack_20 >> 8 & 0xff) << 8;
      iVar10 = hfp_get_connection_addr_by_index(*(undefined4 *)(psVar24 + 2),&local_24);
      if (iVar10 != 0) {
        (*ap_send_at_cmd_state)(&local_24,psVar24[4]);
      }
    }
    if (pcVar8 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case -0x7fd6:
    cVar5 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = cVar5;
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      __android_log_print(4,&DAT_002fd634,"Ring received using ");
    }
    bVar2 = param_1[0xb16];
    if (((*(int *)(param_1 + (uint)bVar2 * 0x3b0 + 0x28) << 0x1c < 0) &&
        (param_1[(uint)bVar2 * 0x3b0 + 0x12] != '\0')) &&
       (param_1[(uint)bVar2 * 0x3b0 + 0x13] != '\0')) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        __android_log_print(4,&DAT_002fd634,"Inband ringtone provided from HFG\n");
      }
    }
    else {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        __android_log_print(4,&DAT_002fd634,"local alert signal\n");
      }
    }
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    local_24 = __stack_chk_guard;
    iVar10 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(psVar24 + 2));
    if (iVar10 == 0xff) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (local_24 == __stack_chk_guard) {
          uVar11 = 6;
          pcVar18 = "%s unknown connection";
          pcVar8 = "handleHfRingInd";
          goto LAB_000dff8c;
        }
        goto LAB_0012a1e0;
      }
    }
    else {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        iVar10 = hfAppInstData + iVar10 * 0x3b0;
        if (iVar10 == -8) {
          iVar10 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar10 + 0xa0),"null",4);
          *(undefined1 *)(iVar10 + 0xa4) = 0;
        }
        else {
          uVar16 = *(ushort *)(iVar10 + 0xe);
          iVar7 = __tls_get_addr(&PTR_0046c7b8);
          pcStack_2c = *(char **)(iVar10 + 8);
          local_30 = (char *)(uint)*(byte *)(iVar10 + 0xc);
          snprintf((char *)(iVar7 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar16);
        }
        iVar10 = __tls_get_addr(&PTR_0046c7b8);
        local_30 = (char *)(iVar10 + 0xa0);
        __android_log_print(4,&DAT_002fd634,"%s addr:%s ","handleHfRingInd");
      }
    }
    if (local_24 == __stack_chk_guard) {
      return;
    }
LAB_0012a1e0:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case -0x7fd5:
    cVar5 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = cVar5;
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      __android_log_print(4,&DAT_002fd634,"Call Notification Ind received in AG\n\n");
    }
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      __android_log_print(4,&DAT_002fd634,"CLIP data:  %s\n",*(undefined4 *)(psVar24 + 4));
    }
    CsrPmemFree(*(undefined4 *)(psVar24 + 4));
    psVar24[4] = 0;
    psVar24[5] = 0;
    break;
  case -0x7fd4:
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      __android_log_print(4,&DAT_002fd634,"Call waiting received: %s\n",*(undefined4 *)(psVar24 + 4)
                         );
    }
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar10 = *(int *)(psVar24 + 4);
LAB_000dd3c0:
    CsrPmemFree(iVar10);
    return;
  case -0x7fd1:
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar11 = 4;
      pcVar18 = "hf deregister time cfm result:0x%X";
      pcVar8 = (char *)(uint)(ushort)psVar24[1];
      goto LAB_000dff8c;
    }
    break;
  case -0x7fd0:
    iVar10 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = (char)iVar10;
    if (psVar24[4] == -1) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
        local_38 = (char *)(uint)*(ushort *)(param_1 + (uint)(byte)param_1[0xb16] * 0x3b0 + 0x3e);
        __android_log_print(4,&DAT_002fd634,
                            "INDICATOR ACTIVATION operation successfull;\n \tConnection Id: %d \t Activation mask: 0x%4x\n"
                            ,(uint)(byte)param_1[0xb16]);
      }
      *(undefined2 *)(param_1 + (uint)(byte)param_1[0xb16] * 0x3b0 + 0x3c) =
           *(undefined2 *)(param_1 + (uint)(byte)param_1[0xb16] * 0x3b0 + 0x3e);
    }
    else {
      *(undefined2 *)(param_1 + iVar10 * 0x3b0 + 0x3e) =
           *(undefined2 *)(param_1 + iVar10 * 0x3b0 + 0x3c);
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        local_38 = (char *)(uint)*(ushort *)(param_1 + (uint)(byte)param_1[0xb16] * 0x3b0 + 0x3e);
        __android_log_print(6,&DAT_002fd634,
                            "INDICATOR ACTIVATION operation FAILED;\n \tConnection Id: %d \t Activation mask: 0x%4x\n"
                            ,(uint)(byte)param_1[0xb16]);
      }
    }
    break;
  case -0x7fcf:
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar11 = 4;
      pcVar18 = "CSR_BT_HF_UPDATE_SUPPORTED_CODEC_CFM received; result code: %d\n";
      pcVar8 = (char *)(uint)(ushort)psVar24[1];
      goto LAB_000dff8c;
    }
    break;
  case -0x7fce:
    iVar10 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
    param_1[0xb16] = (char)iVar10;
    param_1[iVar10 * 0x3b0 + 0x40] = (char)psVar24[4];
    break;
  case -0x7fcd:
    iVar10 = ap_is_log_enable();
    if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar11 = 4;
      pcVar18 = "CSR_BT_HF_SET_HF_INDICATOR_VALUE_CFM received; result code: %d\n";
      pcVar8 = (char *)(uint)(ushort)psVar24[4];
      goto LAB_000dff8c;
    }
    break;
  case -0x7fcc:
    psVar6 = (short *)fetchRemoteHfIndicator(param_1,psVar24[4]);
    if (psVar6 == (short *)0x0) {
      iVar10 = ap_is_log_enable();
      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar11 = 6;
        pcVar18 = "CSR_BT_HF_HF_INDICATOR_STATUS_IND received; Unsupported Indicator \n";
        pcVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    else {
      bVar2 = *(byte *)(psVar24 + 5);
      psVar6[1] = (ushort)bVar2;
      if (bVar2 == 1) {
        cVar5 = HfFindConIdxFromconId(param_1,*(undefined4 *)(psVar24 + 2));
        param_1[0xb16] = cVar5;
        puVar13 = (undefined2 *)CsrPmemAlloc(0xc);
        sVar3 = *psVar6;
        *puVar13 = 0x22;
        uVar11 = *(undefined4 *)(param_1 + (uint)(byte)param_1[0xb16] * 0x3b0 + 0x2c);
        puVar13[5] = psVar6[2];
        puVar13[4] = sVar3;
        *(undefined4 *)(puVar13 + 2) = uVar11;
        CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar13);
        if (*psVar6 == 1) {
          iVar10 = ap_is_log_enable();
          if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
            if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            uVar11 = 4;
            pcVar18 = "Enhanced Safety Indicator Activated \n";
            pcVar8 = __stack_chk_guard;
            goto LAB_000dff8c;
          }
        }
        else {
          iVar10 = ap_is_log_enable();
          if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
            if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            uVar11 = 4;
            pcVar18 = "Battery Level Indicator Activated \n";
            pcVar8 = __stack_chk_guard;
            goto LAB_000dff8c;
          }
        }
      }
      else if (*psVar6 == 1) {
        iVar10 = ap_is_log_enable();
        if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
          if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          uVar11 = 4;
          pcVar18 = "Enhanced Safety Indicator Deactivated \n";
          pcVar8 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
      }
      else {
        iVar10 = ap_is_log_enable();
        if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
          if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          uVar11 = 4;
          pcVar18 = "Battery Level Indicator Deactivated \n";
          pcVar8 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
