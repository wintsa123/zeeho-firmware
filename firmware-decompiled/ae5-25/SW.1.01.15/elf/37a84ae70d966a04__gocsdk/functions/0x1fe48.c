// 功能：功能未能确认；可见调用方 main。
// 名称：FUN_0001fe48
// 地址：0x1fe48
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001fe48(undefined1 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (goodocom_shm != (undefined1 *)0x0) {
    *goodocom_shm = param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
