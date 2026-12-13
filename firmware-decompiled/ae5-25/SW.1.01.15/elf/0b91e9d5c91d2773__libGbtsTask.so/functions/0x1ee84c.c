// 功能：功能未能确认；可见对 CsrUint8Ser、CsrUint16Ser 的调用。
// 名称：CsrBtConverterSerialiseBtTypedAddr
// 地址：0x1ee84c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtConverterSerialiseBtTypedAddr(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrUint8Ser(param_1,param_2,*param_3);
  CsrUint16Ser(param_1,param_2,*(undefined2 *)(param_3 + 10));
  CsrUint8Ser(param_1,param_2,param_3[8]);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 4));
  return;
}
