// 功能：功能未能确认；函数体调用了 FUN_0028ca14。
// 名称：CsrBtUtilSdrCreateServiceHandleEntryFromUuid32
// 地址：0x28d464
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrCreateServiceHandleEntryFromUuid32
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_0028ca14(param_1,2,param_2,0,param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
