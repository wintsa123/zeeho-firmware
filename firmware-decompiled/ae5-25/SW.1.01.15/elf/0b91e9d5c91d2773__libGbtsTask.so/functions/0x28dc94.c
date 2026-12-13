// 功能：功能未能确认；可见对 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilBllGetEntryPtrFromIndexEx 的调用。
// 名称：CsrBtUtilBllSetDataPointerEx
// 地址：0x28dc94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilBllSetDataPointerEx(int param_1,uint param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  if (((param_1 == 0) || (uVar2 = CsrBtUtilBllGetNofEntriesEx(), uVar2 <= param_2)) ||
     (puVar4 = (undefined4 *)CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,param_2),
     puVar4 == (undefined4 *)0x0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    *(undefined2 *)(puVar4 + 1) = param_4;
    *puVar4 = param_3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
