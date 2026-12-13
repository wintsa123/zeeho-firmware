// 功能：功能未能确认；可见对 __android_log_print、CsrBtGattDisconnectReq_struct 的调用。
// 名称：CsrBtGattConnFsmPeripheralCancelledQueued
// 地址：0x2d875c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPeripheralCancelledQueued(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtGattConnFsmPeripheralCancelledQueued");
  }
  FUN_002d5874(param_1,param_2,0x808);
  iVar3 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar4 = (undefined4 *)*param_1;
  uVar2 = CsrBtGattDisconnectReq_struct(*puVar4,0x10000);
  CsrBtGattNewReqHandler(puVar4,uVar2,0x10000,*puVar4,0x2d5515,0,0);
  CsrBtGattConnFsmDisconnectInd(param_1,param_2);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
