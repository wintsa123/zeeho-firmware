// 功能：功能未能确认；可见对 get_hid_enable 的调用。
// 名称：FUN_00020f88
// 地址：0x20f88
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00020f88(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = get_hid_enable();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 == 1);
  }
  return;
}
