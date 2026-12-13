// 功能：功能未能确认；可见对 CsrMemDup、CsrMblkDataCreate 的调用。
// 名称：CsrBtBnepMblkCreateDup
// 地址：0x1bc740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBnepMblkCreateDup(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrMemDup();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrMblkDataCreate(uVar2,param_2,1);
  return;
}
