// 功能：功能未能确认；可见对 __android_log_print、software_udf 的调用。
// 名称：ap_is_send_playing
// 地址：0xf1d44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ap_is_send_playing(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = __stack_chk_guard;
  if (DAT_0047a7a4 < 1) {
    uVar3 = 0;
  }
  else {
    if (arry_app_callback._168_4_ == 0) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe728);
      }
      uRam00000000 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xf1d8a);
      (*pcVar1)();
    }
    iVar2 = (*(code *)arry_app_callback._168_4_)();
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = 1;
    }
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
