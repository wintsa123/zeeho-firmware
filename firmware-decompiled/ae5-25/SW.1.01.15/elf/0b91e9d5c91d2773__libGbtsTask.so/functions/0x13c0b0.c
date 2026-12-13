// 功能：功能未能确认；可见对 goc_queue_init、__android_log_print 的调用。
// 名称：pbapQuenenDownStart
// 地址：0x13c0b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbapQuenenDownStart(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (DAT_0047f029 == '\0') {
    DAT_0047f029 = '\x01';
    DAT_0047f02c = goc_queue_init(&DAT_0013c035);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,0x30e314,0x30e06c,DAT_0047f02c);
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,0x30e320,0x30e06c,DAT_0047f02c);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
