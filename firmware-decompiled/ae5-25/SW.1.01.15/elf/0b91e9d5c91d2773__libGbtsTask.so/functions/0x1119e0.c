// 功能：处理 AvrcpImagingClientGetCoverartCfm。
// 名称：handleAvrcpImagingClientGetCoverartCfm
// 地址：0x1119e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvrcpImagingClientGetCoverartCfm(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  char *__file;
  int iVar6;

  iVar6 = __stack_chk_guard;
  iVar4 = avrcpInstData;
  uVar2 = getIndexFromAvrcpConnId(avrcpInstData,*(undefined1 *)(param_1 + 2));
  if (uVar2 < 3) {
    if (*(short *)(param_1 + 0x10) == 0x20) {
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) {
        __file = (char *)(uVar2 * 0xac + iVar4 + 0x40);
      }
      else {
        iVar3 = get_log_level();
        if (iVar3 < 2) {
          __file = (char *)(uVar2 * 0xac + iVar4 + 0x40);
        }
        else {
          __file = (char *)(uVar2 * 0xac + iVar4 + 0x40);
          __android_log_print(4,&DAT_002fd634,"==avrcp image download succeed:%s===",__file);
        }
      }
      chmod(__file,0x1ff);
      iVar3 = __stack_chk_guard;
      if (iVar6 == __stack_chk_guard) {
        if (0 < DAT_0047a7a4) {
          iVar6 = 0;
          puVar5 = arry_app_callback;
          do {
            if (*(code **)(puVar5 + 0xe0) == (code *)0x0) {
              iVar4 = ap_is_log_enable();
              if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
                uRam00000000 = 0;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xf26e4);
                (*pcVar1)();
              }
              __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe8ac);
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf2708);
              (*pcVar1)();
            }
            (**(code **)(puVar5 + 0xe0))(iVar4 + (uVar2 + 0x52) * 8,__file);
            iVar6 = iVar6 + 1;
            puVar5 = puVar5 + 0x1d4;
          } while (iVar6 < DAT_0047a7a4);
        }
        if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_00111b46;
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"Get Image failed; reason: 0x%04x",
                          *(undefined2 *)(param_1 + 0x10));
    }
    ap_send_avrcp_coerart_fail(iVar4 + (uVar2 + 0x52) * 8);
    DAT_0047b0d8 = 0;
    memset(g_album,0,0xff);
    iVar4 = uVar2 * 0xac + iVar4;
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
    *(undefined1 *)(iVar4 + 0x34) = 0;
    *(undefined1 *)(iVar4 + 0x35) = 0;
    *(undefined1 *)(iVar4 + 0x36) = 0;
    *(undefined1 *)(iVar4 + 0x37) = 0;
    *(undefined1 *)(iVar4 + 0x38) = 0;
    *(undefined1 *)(iVar4 + 0x39) = 0;
    *(undefined1 *)(iVar4 + 0x3a) = 0;
    *(undefined1 *)(iVar4 + 0x3b) = 0;
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      if (iVar6 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleAvrcpImagingClientGetCoverartCfm");
        return;
      }
      goto LAB_00111b46;
    }
  }
  if (iVar6 == __stack_chk_guard) {
    return;
  }
LAB_00111b46:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
