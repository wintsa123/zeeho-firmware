// 功能：功能未能确认；可见对 CsrMblkReadHead 的调用。
// 名称：CsrMblkReadHead16
// 地址：0x2b5bac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkReadHead16(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  int local_14;

  local_14 = __stack_chk_guard;
  iVar2 = CsrMblkReadHead(param_1,auStack_18,2);
  iVar1 = __stack_chk_guard;
  if (iVar2 == 2) {
    *param_2 = (short)auStack_18;
  }
  if (local_14 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 == 2);
  }
  return;
}
