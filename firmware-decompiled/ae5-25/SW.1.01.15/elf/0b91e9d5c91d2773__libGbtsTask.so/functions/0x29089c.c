// 功能：功能未能确认。
// 名称：CsrBtUuid32ToUuid
// 地址：0x29089c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUuid32ToUuid(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;

  param_2[4] = (char)((uint)param_1 >> 0x18);
  iVar1 = __stack_chk_guard;
  param_2[1] = (char)param_1;
  *param_2 = 4;
  param_2[2] = (char)((uint)param_1 >> 8);
  param_2[3] = (char)((uint)param_1 >> 0x10);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
