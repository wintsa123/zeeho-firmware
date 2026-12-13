// 功能：功能未能确认；可见对 CsrUint8Des、CsrUint16Des 的调用。
// 名称：CsrBtConverterDeserialiseBtTypedAddr
// 地址：0x1ee8a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtConverterDeserialiseBtTypedAddr(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrUint8Des(param_3,param_1,param_2);
  CsrUint16Des(param_3 + 10,param_1,param_2);
  CsrUint8Des(param_3 + 8,param_1,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrUint32Des(param_3 + 4,param_1,param_2);
  return;
}
