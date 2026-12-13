// 功能：功能未能确认；可见对 CsrMblkPmallocNew 的调用。
// 名称：CsrMblkMallocCreate
// 地址：0x2b5ac0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkMallocCreate(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *param_1 = 0;
  iVar2 = CsrMblkPmallocNew(1,0,param_2,0);
  if (iVar2 != 0) {
    *param_1 = *(undefined4 *)(iVar2 + 0x10);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
