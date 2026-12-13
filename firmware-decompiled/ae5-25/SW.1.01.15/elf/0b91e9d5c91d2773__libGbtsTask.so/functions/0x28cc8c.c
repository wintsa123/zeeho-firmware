// 功能：功能未能确认；可见对 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilBllGetEntryPtrFromIndexEx 的调用。
// 名称：CsrBtUtilSdrGetServiceHandle
// 地址：0x28cc8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrGetServiceHandle(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  if ((((param_1 == 0) || (uVar2 = CsrBtUtilBllGetNofEntriesEx(), uVar2 <= param_2)) ||
      (piVar4 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,param_2), piVar4 == (int *)0x0))
     || (*piVar4 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    *param_3 = *(undefined4 *)(*piVar4 + 0xe);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
