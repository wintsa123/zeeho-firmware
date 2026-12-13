// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FUN_0001f0e4
// 地址：0x1f0e4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001f0e4(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  DAT_000bbc08 = DAT_000bbc08 == '\0';
  iVar2 = FUN_0001e62c();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_00088cf8,"uart_logcat:%d",DAT_000bbc08);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
