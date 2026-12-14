// 功能：实现 CsrBtScLeSspComplete：处理相关业务逻辑；调用 CsrBtScStopBondTimer、CsrBtScBondReqCancelHandlerAllowReset、FUN_00187818、CsrBtScPairingSuccessUpdateDeviceReset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScLeSspComplete
// 地址：0x187df8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScLeSspComplete(undefined2 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x10);
  CsrBtScStopBondTimer();
  if (*(char *)(iVar2 + 0x14) == '\0') {
    if (*(char *)(param_1 + 0x43) == '\0') {
      if (iVar1 == __stack_chk_guard) {
        CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
        return;
      }
    }
    else {
      FUN_00187818(param_1,0x21,0);
      if (iVar1 == __stack_chk_guard) {
        CsrBtScPairingSuccessUpdateDeviceReset(param_1);
        return;
      }
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
