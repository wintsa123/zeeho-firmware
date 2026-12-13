// 功能：功能未能确认；可见对 CsrBtBdAddrEq 的调用。
// 名称：CsrBtCmDmAclOpenCfmScStateHandler
// 地址：0x1a1284
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmAclOpenCfmScStateHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((*param_1 != 0) && (iVar2 = CsrBtBdAddrEq(param_1 + 0x2c,*param_1 + 8), iVar2 != 0)) {
    if (param_1[3] == 0x2d) {
      param_1[3] = 0x2c;
      *(undefined1 *)((int)param_1 + 0x12) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
