// 功能：处理 HfAudioDisconnectCfm。
// 名称：handleHfAudioDisconnectCfm
// 地址：0x129e5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfAudioDisconnectCfm(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar2 = __stack_chk_guard;
  iVar5 = hfAppInstData;
  iVar3 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  if (*(int *)(iVar5 + 0xf58) == 0) {
    if (iVar3 == 0xff) goto LAB_00129f86;
LAB_00129e92:
    iVar4 = ap_is_log_enable();
    if (iVar4 == 0) {
      iVar9 = iVar3 << 2;
      iVar8 = iVar3 << 6;
    }
    else {
      iVar4 = get_log_level();
      iVar9 = iVar3 * 4;
      iVar8 = iVar3 * 0x40;
      if (1 < iVar4) {
        iVar4 = hfAppInstData + iVar3 * 0x3b0;
        if (iVar4 == -8) {
          iVar4 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar4 + 0xa0),"null",4);
          *(undefined1 *)(iVar4 + 0xa4) = 0;
        }
        else {
          uVar1 = *(ushort *)(iVar4 + 0xe);
          iVar6 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar6 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,
                   (uint)*(byte *)(iVar4 + 0xc),*(uint *)(iVar4 + 8));
        }
        uVar7 = (uint)*(ushort *)(param_1 + 10);
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(4,&DAT_002fd634,"%s addr:%s result:%d","handleHfAudioDisconnectCfm",
                            iVar4 + 0xa0,uVar7);
      }
    }
    iVar4 = hfAppInstData;
    iVar10 = ((iVar8 - iVar9) - iVar3) * 0x10;
    iVar6 = hfAppInstData + iVar10;
    *(undefined1 *)(iVar6 + 0x3b0) = 0;
    if (-1 < *(int *)(iVar6 + 0x2ac)) {
      msbc_queue_deinit();
      iVar4 = hfAppInstData;
      *(undefined4 *)(iVar10 + hfAppInstData + 0x2ac) = 0xffffffff;
    }
    iVar6 = ((iVar8 - iVar9) - iVar3) * 0x10;
    if (-1 < *(int *)(iVar4 + iVar6 + 0x3ac)) {
      msbc_queue_deinit();
      iVar4 = hfAppInstData;
      *(undefined4 *)(iVar6 + hfAppInstData + 0x3ac) = 0xffffffff;
    }
    iVar10 = ((iVar8 - iVar9) - iVar3) * 0x10;
    iVar6 = iVar4 + iVar10;
    if (*(int *)(iVar6 + 600) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(iVar6 + 600),0);
      iVar4 = hfAppInstData;
      *(undefined4 *)(iVar10 + hfAppInstData + 600) = 0;
    }
    iVar6 = ((iVar8 - iVar9) - iVar3) * 0x10;
    iVar4 = iVar4 + iVar6;
    if (*(int *)(iVar4 + 0x254) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(iVar4 + 0x254),0);
      *(undefined4 *)(iVar6 + hfAppInstData + 0x254) = 0;
    }
    iVar3 = ((iVar8 - iVar9) - iVar3) * 0x10;
    ap_sco_audio_stop();
    gbts_apm_stop();
    ap_send_sco_state(iVar5 + iVar3 + 8,0);
    iVar3 = iVar3 + hfAppInstData;
    *(undefined1 *)(iVar3 + 0x3b1) = 0;
    *(undefined1 *)(iVar3 + 0x25c) = 0;
  }
  else {
    CsrSchedTimerCancel(*(int *)(iVar5 + 0xf58),0);
    *(undefined4 *)(iVar5 + 0xf58) = 0;
    if (iVar3 != 0xff) goto LAB_00129e92;
LAB_00129f86:
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      if (iVar2 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"%s unknown connection","handleHfAudioDisconnectCfm");
        return;
      }
      goto LAB_0012a0a8;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_0012a0a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
