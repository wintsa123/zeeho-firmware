// 功能：处理 HfAudioDisconnectInd。
// 名称：handleHfAudioDisconnectInd
// 地址：0x129b04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfAudioDisconnectInd(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar2 = __stack_chk_guard;
  iVar5 = hfAppInstData;
  uVar3 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  if (*(int *)(iVar5 + 0xf58) == 0) {
    if (uVar3 == 0xff) goto LAB_00129c36;
LAB_00129b3c:
    iVar4 = ap_is_log_enable();
    if (iVar4 == 0) {
      iVar10 = uVar3 << 2;
      iVar9 = uVar3 << 6;
    }
    else {
      iVar4 = get_log_level();
      iVar10 = uVar3 * 4;
      iVar9 = uVar3 * 0x40;
      if (1 < iVar4) {
        iVar4 = hfAppInstData + uVar3 * 0x3b0;
        if (iVar4 == -8) {
          iVar4 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar4 + 0xa0),"null",4);
          *(undefined1 *)(iVar4 + 0xa4) = 0;
        }
        else {
          uVar1 = *(ushort *)(iVar4 + 0xe);
          iVar8 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar8 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,
                   (uint)*(byte *)(iVar4 + 0xc),*(uint *)(iVar4 + 8));
        }
        uVar7 = (uint)*(ushort *)(param_1 + 10);
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(4,&DAT_002fd634,"%s addr:%s reason:%d","handleHfAudioDisconnectInd",
                            iVar4 + 0xa0,uVar7);
      }
    }
    iVar4 = hfAppInstData;
    iVar11 = ((iVar9 - iVar10) - uVar3) * 0x10;
    iVar8 = hfAppInstData + iVar11;
    *(undefined1 *)(iVar8 + 0x3b0) = 0;
    if (-1 < *(int *)(iVar8 + 0x2ac)) {
      msbc_queue_deinit();
      iVar4 = hfAppInstData;
      *(undefined4 *)(iVar11 + hfAppInstData + 0x2ac) = 0xffffffff;
    }
    iVar8 = ((iVar9 - iVar10) - uVar3) * 0x10;
    if (-1 < *(int *)(iVar4 + iVar8 + 0x3ac)) {
      msbc_queue_deinit();
      *(undefined4 *)(iVar8 + hfAppInstData + 0x3ac) = 0xffffffff;
    }
    iVar8 = ((iVar9 - iVar10) - uVar3) * 0x10;
    ap_sco_audio_stop();
    gbts_apm_stop();
    ap_send_sco_state(iVar5 + iVar8 + 8);
    iVar5 = hfAppInstData;
    iVar4 = hfAppInstData + iVar8;
    *(undefined1 *)(iVar4 + 0x3b1) = 0;
    *(undefined1 *)(iVar4 + 0x25c) = 0;
    if (*(int *)(iVar4 + 0x254) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(iVar4 + 0x254),0,0);
      iVar5 = hfAppInstData;
      *(undefined4 *)(iVar8 + hfAppInstData + 0x254) = 0;
    }
    iVar8 = ((iVar9 - iVar10) - uVar3) * 0x10;
    iVar4 = iVar5 + iVar8;
    if (*(int *)(iVar4 + 600) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(iVar4 + 600),0);
      iVar5 = hfAppInstData;
      *(undefined4 *)(iVar8 + hfAppInstData + 600) = 0;
    }
    iVar4 = ((iVar9 - iVar10) - uVar3) * 0x10;
    if (*(int *)(iVar5 + iVar4 + 0x10c) == 1) {
      iVar5 = CsrTimeGet(0);
      iVar8 = hfAppInstData + iVar4;
      if ((((undefined4 *)(iVar5 - *(int *)(iVar8 + 0x110)) < &DAT_000f4240) &&
          (*profile_config_logcal_setting == 3)) && (*(char *)(iVar8 + 0x10) == '\0')) {
        iVar5 = hfAppInstData;
        if (*(int *)(iVar8 + 0x248) != 0) {
          CsrSchedTimerCancel(*(undefined4 *)(iVar8 + 0x248),0,0);
          iVar5 = hfAppInstData;
          *(undefined4 *)(hfAppInstData + iVar4 + 0x248) = 0;
        }
        *(undefined1 *)(iVar5 + ((iVar9 - iVar10) - uVar3) * 0x10 + 0x25c) = 0;
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"connect sco delay 1");
        }
        iVar5 = hfAppInstData + ((iVar9 - iVar10) - uVar3) * 0x10;
        uVar6 = CsrSchedTimerSet(&DAT_000f4240,&DAT_00128be9,uVar3 & 0xffff,0);
        *(undefined4 *)(iVar5 + 0x248) = uVar6;
      }
    }
  }
  else {
    CsrSchedTimerCancel(*(int *)(iVar5 + 0xf58),0);
    *(undefined4 *)(iVar5 + 0xf58) = 0;
    if (uVar3 != 0xff) goto LAB_00129b3c;
LAB_00129c36:
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      if (iVar2 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"%s unknown connection","handleHfAudioDisconnectInd");
        return;
      }
      goto LAB_00129e0a;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00129e0a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
