// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：hfp_get_audio_connection
// 地址：0x125434
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_get_audio_connection(void)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (hfAppInstData == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
    }
  }
  else {
    if (*(char *)(hfAppInstData + 0x10) != '\0') {
      uVar2 = 0;
      goto LAB_00125460;
    }
    if (*(char *)(hfAppInstData + 0x3c0) != '\0') {
      uVar2 = 1;
      goto LAB_00125460;
    }
    uVar2 = 2;
    if (*(char *)(hfAppInstData + 0x770) != '\0') goto LAB_00125460;
  }
  uVar2 = 0xff;
LAB_00125460:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
