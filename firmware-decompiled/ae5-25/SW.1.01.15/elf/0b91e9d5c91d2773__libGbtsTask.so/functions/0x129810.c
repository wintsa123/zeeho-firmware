// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：hfp_getAudioAirMode
// 地址：0x129810
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_getAudioAirMode(void)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (hfAppInstData == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      uVar2 = 0;
      goto LAB_0012983c;
    }
LAB_0012983a:
    uVar2 = 0;
  }
  else {
    if (*(char *)(hfAppInstData + 0x10) == '\0') {
      if (*(char *)(hfAppInstData + 0x3c0) == '\0') {
        iVar3 = 2;
        if (*(char *)(hfAppInstData + 0x770) == '\0') goto LAB_0012983a;
      }
      else {
        iVar3 = 1;
      }
    }
    else {
      iVar3 = 0;
    }
    uVar2 = *(undefined1 *)(hfAppInstData + iVar3 * 0x3b0 + 0x11);
  }
LAB_0012983c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
