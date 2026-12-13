// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtCmCommonScoConnectPrepare
// 地址：0x1ae6bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCommonScoConnectPrepare
               (undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  *param_2 = 0;
  *param_3 = (short)param_4;
  uVar2 = CsrPmemAlloc(param_4 * 0x14);
  *param_1 = uVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
