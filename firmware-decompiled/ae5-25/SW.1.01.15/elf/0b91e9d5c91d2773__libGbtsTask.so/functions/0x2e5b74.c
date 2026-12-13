// 功能：功能未能确认；可见对 CsrUtf8StringLengthInBytes、CsrBtGattUtilCreateDbEntryFromUuid16 的调用。
// 名称：CsrBtGattUtilCreateCharacUserDescription
// 地址：0x2e5b74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUtilCreateCharacUserDescription
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5,undefined4 param_6)

{
  int iVar1;
  short sVar2;

  iVar1 = __stack_chk_guard;
  sVar2 = CsrUtf8StringLengthInBytes(param_3);
  CsrBtGattUtilCreateDbEntryFromUuid16
            (param_1,param_2,0x2901,param_4,param_5,sVar2 + 1,param_3,param_6);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
