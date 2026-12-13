// 功能：功能未能确认；可见对 CsrBtBdAddrZero 的调用。
// 名称：CsrBtCmBnepClearBnepTableIndex
// 地址：0x196f3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepClearBnepTableIndex(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtBdAddrZero(param_1 + 1);
  iVar2 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 3) = 1;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 0;
  *param_1 = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
