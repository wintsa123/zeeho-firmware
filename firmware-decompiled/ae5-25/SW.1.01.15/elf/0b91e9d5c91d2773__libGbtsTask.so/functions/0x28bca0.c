// 功能：功能未能确认；可见对 CsrMblkReadHead 的调用。
// 名称：CsrBtMblkReadHead16
// 地址：0x28bca0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMblkReadHead16(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined1 local_18;
  undefined1 local_17;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = CsrMblkReadHead(param_1,&local_18,2);
  if (iVar1 == 2) {
    *param_2 = CONCAT11(local_17,local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1 == 2);
  }
  return;
}
