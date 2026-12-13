// 功能：功能未能确认；可见对 CsrBtWriteUint16Val 的调用。
// 名称：CsrBtWriteUint32Val
// 地址：0x28b888
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtWriteUint32Val(undefined4 param_1,uint param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtWriteUint16Val(param_1,param_2 >> 0x10);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtWriteUint16Val(param_1,param_2 & 0xffff);
  return;
}
