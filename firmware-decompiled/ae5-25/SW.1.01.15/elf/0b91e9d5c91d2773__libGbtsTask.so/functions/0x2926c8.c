// 功能：功能未能确认；函数体调用了 FUN_00291e60。
// 名称：CsrDirFindNext
// 地址：0x2926c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDirFindNext(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_00291e60();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 1);
  }
  return;
}
