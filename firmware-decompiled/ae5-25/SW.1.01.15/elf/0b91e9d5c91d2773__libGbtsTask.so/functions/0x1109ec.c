// 功能：处理 AvrcpDisconnectInd。
// 名称：handleAvrcpDisconnectInd
// 地址：0x1109ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvrcpDisconnectInd(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;

  iVar8 = __stack_chk_guard;
  iVar3 = avrcpInstData;
  uVar2 = getIndexFromAvrcpConnId(avrcpInstData,*(undefined1 *)(param_1 + 2));
  avrcp_cancle_tid();
  if (uVar2 < 3) {
    iVar4 = ap_is_log_enable();
    if (iVar4 == 0) {
      iVar4 = iVar3 + (uVar2 + 0x52) * 8;
    }
    else {
      iVar4 = get_log_level();
      if (iVar4 < 2) {
        iVar4 = iVar3 + (uVar2 + 0x52) * 8;
      }
      else {
        iVar4 = iVar3 + (uVar2 + 0x52) * 8;
        if (iVar4 == 0) {
          iVar5 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar5 + 0x50),"null",4);
          *(undefined1 *)(iVar5 + 0x54) = 0;
        }
        else {
          iVar7 = iVar3 + (short)uVar2 * 8;
          iVar5 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar5 + 0x50),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar7 + 0x296),
                   (uint)*(byte *)(iVar7 + 0x294),*(uint *)(iVar7 + 0x290));
        }
        iVar5 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(4,&DAT_002fd634,0x2ffb38,"handleAvrcpDisconnectInd",iVar5 + 0x50);
      }
    }
    stop_get_music_info();
    stop_get_play_status();
    DAT_0047b0d8 = 0;
    memset(g_album,0,0xff);
    iVar5 = iVar3 + uVar2 * 0xac;
    iVar3 = uVar2 * 0xac + 0x30 + iVar3;
    g_imagehandle[0] = 0;
    g_imagehandle[1] = 0;
    g_imagehandle[2] = 0;
    g_imagehandle[3] = 0;
    g_imagehandle[4] = 0;
    g_imagehandle[5] = 0;
    g_imagehandle[6] = 0;
    g_imagehandle[7] = 0;
    g_imagehandle[8] = 0;
    g_imagehandle[9] = 0;
    *(undefined1 *)(iVar3 + 4) = 0;
    *(undefined1 *)(iVar3 + 5) = 0;
    *(undefined1 *)(iVar3 + 6) = 0;
    *(undefined1 *)(iVar3 + 7) = 0;
    *(undefined1 *)(iVar3 + 8) = 0;
    *(undefined1 *)(iVar3 + 9) = 0;
    *(undefined1 *)(iVar3 + 10) = 0;
    *(undefined1 *)(iVar3 + 0xb) = 0;
    *(undefined1 *)(iVar5 + 0xc0) = 0;
    *(undefined1 *)(iVar5 + 0x19) = 0;
    if (*(int *)(iVar5 + 0xbc) != 0) {
      CsrSchedTimerCancel(*(int *)(iVar5 + 0xbc),0,0);
      *(undefined4 *)(iVar5 + 0xbc) = 0;
    }
    ap_send_a2dp_streaming(iVar4,0);
    iVar3 = __stack_chk_guard;
    if (iVar8 == __stack_chk_guard) {
      if (0 < DAT_0047a7a4) {
        iVar8 = 0;
        puVar6 = arry_app_callback;
        do {
          if (*(code **)(puVar6 + 0xbc) == (code *)0x0) {
            iVar3 = ap_is_log_enable();
            if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf20d8);
              (*pcVar1)();
            }
            __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe798);
            uRam00000000 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xf20fc);
            (*pcVar1)();
          }
          iVar8 = iVar8 + 1;
          (**(code **)(puVar6 + 0xbc))(iVar4);
          puVar6 = puVar6 + 0x1d4;
        } while (iVar8 < DAT_0047a7a4);
      }
      if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
      if (iVar8 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar8 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleAvrcpDisconnectInd");
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
