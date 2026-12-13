// 功能：功能未能确认。
// 名称：BTPhoneMgr_BTPhone_getVRStatus
// 地址：0x17f40
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_BTPhone_getVRStatus(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *param_2 = 0x2002;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
