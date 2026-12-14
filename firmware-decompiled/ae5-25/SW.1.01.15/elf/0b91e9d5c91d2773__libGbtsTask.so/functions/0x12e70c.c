// 功能：实现 inComingBcspSound：处理相关业务逻辑；调用 hfp_get_audio_connection_by_sco_handle、hfp_get_active_call、get_time_s、hfp_audio_is_msbc、ap_is_log_enable，使用字符串 "%s %ld B/s len:%d"，并访问全局量 DAT_0047da60，根据条件分支处理。
// 名称：inComingBcspSound
// 地址：0x12e70c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void inComingBcspSound(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  size_t __n;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  byte *__src;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  bool bVar23;

  iVar2 = __stack_chk_guard;
  iVar3 = hfp_get_audio_connection_by_sco_handle((uint)*param_1 | (param_1[1] & 0xf) << 8);
  iVar20 = hfAppInstData;
  iVar13 = hfAppInstData + iVar3 * 0x3b0;
  iVar10 = iVar13 + 4;
  if (((iVar13 == -4 || *(int *)(profile_config_logcal_setting + 0x19c) != 0) ||
      (iVar4 = hfp_get_active_call(), iVar4 != 0xff)) ||
     (iVar4 = __stack_chk_guard, *(int *)(iVar13 + 0x114) != 1)) {
    iVar13 = get_time_s();
    if (DAT_0047da60 == 0) {
      DAT_0047da64 = DAT_0047da64 + (uint)param_1[2];
      DAT_0047da60 = iVar13;
      iVar13 = hfp_audio_is_msbc(iVar3);
    }
    else {
      DAT_0047da64 = DAT_0047da64 + (uint)param_1[2];
      if (0 < iVar13 - DAT_0047da60) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          uVar18 = (uint)param_1[2];
          uVar11 = __aeabi_idiv(DAT_0047da64,iVar13 - DAT_0047da60);
          __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","sco_data1",uVar11,uVar18);
        }
        DAT_0047da64 = 0;
        DAT_0047da60 = iVar13;
      }
      iVar13 = hfp_audio_is_msbc(iVar3);
    }
    if (iVar13 == 0) {
      iVar10 = ap_is_enable_erroneous_reporting();
      if (iVar10 != 0) {
        iVar20 = iVar20 + iVar3 * 0x3b0;
        if (*(char *)(iVar20 + 0x3b1) == '\0') {
          *(undefined1 *)(iVar20 + 0x3b1) = 1;
          PlcInit(param_1[2]);
        }
        uVar18 = (uint)param_1[2];
        iVar20 = get_time_ms();
        if (DAT_0047da78 == 0) {
          DAT_0047da7c = uVar18 + DAT_0047da7c;
          bVar1 = param_1[1];
          DAT_0047da78 = iVar20;
        }
        else {
          DAT_0047da7c = DAT_0047da7c + uVar18;
          if (999 < (uint)(iVar20 - DAT_0047da78)) {
            iVar3 = ap_is_log_enable();
            if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
              __android_log_print(4,&DAT_002fd634,
                                  "----------------------> incoming len:%d,%d ms plccount:%d ",
                                  uVar18,iVar20 - DAT_0047da78,DAT_0047da80);
            }
            DAT_0047da7c = 0;
            DAT_0047da80 = 0;
            DAT_0047da78 = iVar20;
          }
          bVar1 = param_1[1];
        }
        if ((bVar1 & 0x30) == 0) {
          plc_rx(param_1 + 3,param_1[2] >> 1);
        }
        else {
          DAT_0047da80 = DAT_0047da80 + 1;
          plc_fillin(param_1 + 3,param_1[2] >> 1);
        }
      }
      pbVar14 = param_1 + 3;
      param_1[1] = param_1[1] & 0xcf;
      iVar20 = get_time_s();
      if (DAT_0047da84 == 0) {
        uVar18 = (uint)param_1[2];
        DAT_0047da88 = DAT_0047da88 + uVar18;
        DAT_0047da84 = iVar20;
      }
      else {
        uVar12 = iVar20 - DAT_0047da84;
        uVar18 = uVar12;
        if ((int)uVar12 < 1) {
          uVar18 = (uint)param_1[2];
        }
        DAT_0047da88 = DAT_0047da88 + (uint)param_1[2];
        if (0 < (int)uVar12) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            uVar18 = (uint)param_1[2];
            uVar11 = __aeabi_idiv(DAT_0047da88,iVar20 - DAT_0047da84);
            __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","revsco",uVar11,uVar18);
          }
          uVar18 = (uint)param_1[2];
          DAT_0047da88 = 0;
          DAT_0047da84 = iVar20;
        }
      }
      gbts_apm_speaker_in(8000,1,pbVar14,uVar18);
      gbts_apm_mic_out(8000,1,pbVar14,param_1[2]);
      if (param_1[2] != 0) {
        iVar20 = ap_is_mic_mute();
        if (iVar20 == 0) {
          iVar20 = get_time_s();
          if (DAT_0047da9c == 0) {
            DAT_0047daa0 = DAT_0047daa0 + (uint)param_1[2];
            DAT_0047da9c = iVar20;
          }
          else {
            DAT_0047daa0 = DAT_0047daa0 + (uint)param_1[2];
            if (0 < iVar20 - DAT_0047da9c) {
              iVar3 = ap_is_log_enable();
              if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
                uVar18 = (uint)param_1[2];
                uVar11 = __aeabi_idiv(DAT_0047daa0,iVar20 - DAT_0047da9c);
                __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","sendsco",uVar11,uVar18);
              }
              DAT_0047daa0 = 0;
              DAT_0047da9c = iVar20;
            }
          }
        }
        else {
          memset(pbVar14,0,(uint)param_1[2]);
          iVar20 = get_time_s();
          if (DAT_0047da94 == 0) {
            DAT_0047da98 = DAT_0047da98 + (uint)param_1[2];
            DAT_0047da94 = iVar20;
          }
          else {
            DAT_0047da98 = DAT_0047da98 + (uint)param_1[2];
            if (0 < iVar20 - DAT_0047da94) {
              iVar3 = ap_is_log_enable();
              if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
                uVar18 = (uint)param_1[2];
                uVar11 = __aeabi_idiv(DAT_0047da98,iVar20 - DAT_0047da94);
                __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","micmute",uVar11,uVar18);
              }
              DAT_0047da98 = 0;
              DAT_0047da94 = iVar20;
            }
          }
        }
        if (iVar2 == __stack_chk_guard) {
          CsrHciSendScoData(param_1);
          return;
        }
        goto LAB_0012ef94;
      }
      iVar20 = get_time_s();
      iVar4 = __stack_chk_guard;
      if (DAT_0047da8c == 0) {
        DAT_0047da90 = DAT_0047da90 + (uint)param_1[2];
        DAT_0047da8c = iVar20;
      }
      else {
        DAT_0047da90 = DAT_0047da90 + (uint)param_1[2];
        if (0 < iVar20 - DAT_0047da8c) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            uVar18 = (uint)param_1[2];
            uVar11 = __aeabi_idiv(DAT_0047da90,iVar20 - DAT_0047da8c);
            __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","scozero",uVar11,uVar18);
          }
          DAT_0047da90 = 0;
          DAT_0047da8c = iVar20;
          iVar4 = __stack_chk_guard;
        }
      }
    }
    else {
      iVar13 = ap_is_enable_erroneous_reporting();
      if ((iVar13 != 0) && (iVar13 = iVar20 + iVar3 * 0x3b0, *(char *)(iVar13 + 0x3b1) == '\0')) {
        *(undefined1 *)(iVar13 + 0x3b1) = 1;
        MsbcInitPLC(msbc_plc_state);
      }
      uVar18 = (uint)param_1[2];
      pvVar5 = (void *)CsrPmemAlloc(0xf0);
      pvVar5 = memset(pvVar5,0,0xf0);
      pbVar14 = param_1 + 3;
      iVar13 = gbts_apm_mic_out(16000,1,pvVar5,0xf0);
      if (0 < iVar13) {
        msbc_queue_enqueue(iVar10,*(undefined4 *)(iVar20 + iVar3 * 0x3b0 + 0x3ac),iVar13,pvVar5);
      }
      iVar13 = iVar3 * 0x3b0;
      iVar4 = iVar20 + iVar13;
      uVar12 = (uint)*(byte *)(iVar4 + 0x267);
      if (uVar12 != 0) {
        uVar18 = uVar12 + param_1[2];
        if (uVar18 < 0x3c) {
          memcpy((void *)(iVar20 + uVar12 + iVar13 + 0x268),pbVar14,(uint)param_1[2]);
          bVar23 = iVar2 != __stack_chk_guard;
          *(byte *)(iVar4 + 0x267) = *(char *)(iVar4 + 0x267) + param_1[2];
          if (bVar23) goto LAB_0012ef94;
          goto LAB_000dd3c0;
        }
        memcpy((void *)(iVar13 + uVar12 + iVar20 + 0x268),pbVar14,0x3c - uVar12);
        uVar18 = uVar18 - 0x3c;
        pvVar5 = (void *)CsrPmemAlloc(0x3c);
        puVar6 = memset(pvVar5,0,0x3c);
        iVar13 = iVar13 + 0x260 + iVar20;
        puVar8 = (undefined4 *)(iVar13 + 8);
        puVar19 = puVar6;
        do {
          puVar15 = puVar19;
          puVar9 = puVar8;
          puVar8 = puVar9 + 4;
          uVar21 = puVar9[1];
          uVar22 = puVar9[2];
          uVar11 = puVar9[3];
          *puVar15 = *puVar9;
          puVar15[1] = uVar21;
          puVar15[2] = uVar22;
          puVar15[3] = uVar11;
          puVar19 = puVar15 + 4;
        } while (puVar8 != (undefined4 *)(iVar13 + 0x38));
        pbVar14 = pbVar14 + (0x3c - uVar12);
        uVar21 = puVar9[5];
        uVar11 = puVar9[6];
        iVar13 = iVar20 + iVar3 * 0x3b0;
        puVar15[4] = *puVar8;
        puVar15[5] = uVar21;
        puVar15[6] = uVar11;
        msbc_queue_enqueue(iVar10,*(undefined4 *)(iVar13 + 0x2ac),0x3c,puVar6);
        *(undefined1 *)(iVar13 + 0x267) = 0;
      }
      iVar13 = get_time_s();
      if (DAT_0047da68 == 0) {
        DAT_0047da6c = DAT_0047da6c + (uint)param_1[2];
        DAT_0047da68 = iVar13;
      }
      else {
        DAT_0047da6c = DAT_0047da6c + (uint)param_1[2];
        if (0 < iVar13 - DAT_0047da68) {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            uVar12 = (uint)param_1[2];
            uVar11 = __aeabi_idiv(DAT_0047da6c,iVar13 - DAT_0047da68);
            __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","sco_data2",uVar11,uVar12);
          }
          DAT_0047da6c = 0;
          DAT_0047da68 = iVar13;
        }
      }
      iVar4 = __stack_chk_guard;
      if (uVar18 != 0) {
        iVar13 = 0;
        do {
          __src = pbVar14 + iVar13;
          if (((pbVar14[iVar13] == 1) && ((__src[1] & 0xf) == 8)) && (__src[2] == 0xad)) {
            iVar4 = get_time_s();
            if (DAT_0047da70 == 0) {
              __n = (uint)param_1[2] - iVar13;
              DAT_0047da74 = DAT_0047da74 + __n;
              DAT_0047da70 = iVar4;
            }
            else {
              __n = (uint)param_1[2] - iVar13;
              DAT_0047da74 = DAT_0047da74 + __n;
              if (0 < iVar4 - DAT_0047da70) {
                iVar7 = ap_is_log_enable();
                if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                  iVar7 = (uint)param_1[2] - iVar13;
                  uVar11 = __aeabi_idiv(DAT_0047da74,iVar4 - DAT_0047da70);
                  __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","sco_data4",uVar11,iVar7);
                }
                __n = (uint)param_1[2] - iVar13;
                DAT_0047da74 = 0;
                DAT_0047da70 = iVar4;
              }
            }
            if ((int)__n < 0x3c) {
              memcpy((void *)(iVar20 + iVar3 * 0x3b0 + 0x268),__src,__n);
              iVar4 = __stack_chk_guard;
              *(byte *)(iVar3 * 0x3b0 + iVar20 + 0x267) = param_1[2] - (char)iVar13;
              break;
            }
            iVar4 = iVar20 + iVar3 * 0x3b0;
            puVar19 = (undefined4 *)(iVar4 + 0x268);
            puVar8 = puVar19;
            pbVar17 = __src;
            do {
              pbVar16 = pbVar17;
              puVar6 = puVar8;
              pbVar17 = pbVar16 + 0x10;
              uVar22 = *(undefined4 *)(pbVar16 + 4);
              uVar11 = *(undefined4 *)(pbVar16 + 8);
              uVar21 = *(undefined4 *)(pbVar16 + 0xc);
              *puVar6 = *(undefined4 *)pbVar16;
              puVar6[1] = uVar22;
              puVar6[2] = uVar11;
              puVar6[3] = uVar21;
              puVar8 = puVar6 + 4;
            } while (pbVar17 != __src + 0x30);
            uVar11 = *(undefined4 *)(pbVar16 + 0x14);
            uVar21 = *(undefined4 *)(pbVar16 + 0x18);
            puVar6[4] = *(undefined4 *)pbVar17;
            puVar6[5] = uVar11;
            puVar6[6] = uVar21;
            pvVar5 = (void *)CsrPmemAlloc(0x3c);
            puVar6 = memset(pvVar5,0,0x3c);
            puVar8 = puVar6;
            do {
              puVar15 = puVar19;
              puVar9 = puVar8;
              puVar19 = puVar15 + 4;
              uVar22 = puVar15[1];
              uVar11 = puVar15[2];
              uVar21 = puVar15[3];
              *puVar9 = *puVar15;
              puVar9[1] = uVar22;
              puVar9[2] = uVar11;
              puVar9[3] = uVar21;
              puVar8 = puVar9 + 4;
            } while (puVar19 != (undefined4 *)(iVar4 + 0x298));
            iVar13 = iVar13 + 0x3b;
            uVar21 = puVar15[5];
            uVar11 = puVar15[6];
            iVar4 = iVar20 + iVar3 * 0x3b0;
            puVar9[4] = *puVar19;
            puVar9[5] = uVar21;
            puVar9[6] = uVar11;
            msbc_queue_enqueue(iVar10,*(undefined4 *)(iVar4 + 0x2ac),0x3c,puVar6);
            *(undefined1 *)(iVar4 + 0x267) = 0;
          }
          iVar13 = iVar13 + 1;
          iVar4 = __stack_chk_guard;
        } while (iVar13 < (int)uVar18);
      }
    }
  }
  if (iVar2 == iVar4) {
LAB_000dd3c0:
    CsrPmemFree(param_1);
    return;
  }
LAB_0012ef94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
