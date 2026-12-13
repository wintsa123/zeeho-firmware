// 功能：功能未能确认；可见对 __android_log_print、CsrSchedTimerCancel 的调用。
// 名称：hfp_disconnect_all
// 地址：0x126368
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_disconnect_all(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = hfAppInstData;
  if (hfAppInstData == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
      uVar3 = 0;
    }
    else {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      uVar3 = 0;
    }
  }
  else {
    if (DAT_0047da4c != 0) {
      CsrSchedTimerCancel(DAT_0047da4c,0);
      DAT_0047da4c = 0;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s","hfp_disconnect_all");
    }
    iVar2 = iVar4 + 8;
    uVar3 = 0;
    do {
      if (*(char *)(iVar2 + -3) == '\x01') {
        hfp_disconnect(iVar2);
        uVar3 = 1;
      }
      iVar2 = iVar2 + 0x3b0;
    } while (iVar2 != iVar4 + 0xb18);
    if (*(char *)(iVar4 + 0xf4a) != '\0') {
      if ((DAT_0047da50 != 0) || ((DAT_0047da54 & 0xffff00ff) != 0)) {
        hfp_disconnect(&DAT_0047da50);
        uVar3 = 1;
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
