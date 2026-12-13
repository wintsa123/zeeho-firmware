// 功能：功能未能确认；可见对 CsrBtUtilSdpCreateUint16DataElement、CsrBtUtilSdpCreateBooleanDataElement 的调用。
// 名称：CsrBtUtilSdpCreateUint16Boolean
// 地址：0x28c17c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpCreateUint16Boolean
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  CsrBtUtilSdpCreateUint16DataElement(&local_2c,&local_30,param_1);
  CsrBtUtilSdpCreateBooleanDataElement(&local_28,&local_2e,param_2);
  iVar1 = CsrBtUtilSdpCombineMemoryAndFree(&local_2c,local_30,&local_28,local_2e,param_3,param_4);
  if (iVar1 != 1) {
    CsrPmemFree(local_2c);
    CsrPmemFree(local_28);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1 == 1);
  }
  return;
}
