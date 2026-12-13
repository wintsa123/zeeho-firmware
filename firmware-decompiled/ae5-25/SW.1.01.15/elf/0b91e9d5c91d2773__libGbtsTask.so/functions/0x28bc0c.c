// 功能：功能未能确认；可见对 CsrMblkGetLength、CsrPmemAlloc 的调用。
// 名称：CsrBtMblkConsumeToMemory
// 地址：0x28bc0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMblkConsumeToMemory(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  uVar4 = *param_1;
  iVar2 = CsrMblkGetLength(uVar4);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = CsrPmemAlloc();
    CsrMblkCopyToMemory(uVar4,0,iVar2,uVar3);
  }
  CsrMblkDestroy(uVar4);
  *param_1 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
