// 功能：功能未能确认；函数体调用了 FUN_00159890。
// 名称：CsrBtObexDescriptionHeaderIndex
// 地址：0x159a28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexDescriptionHeaderIndex(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_00159890();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
