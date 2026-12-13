// 功能：功能未能确认。
// 名称：CsrBtAvrcpDataInsertAvctpHeader
// 地址：0x16c578
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDataInsertAvctpHeader(byte *param_1,char param_2,byte param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  param_1[1] = 0x11;
  *param_1 = param_2 << 4 | (param_3 & 1) << 1;
  param_1[2] = 0xe;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
