// 功能：功能未能确认；可见对 AACGetSampleRate、__aeabi_idiv 的调用。
// 名称：AACGetDuration
// 地址：0x11522c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AACGetDuration(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = AACGetSampleRate();
  __aeabi_idiv(0x3d090000,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
