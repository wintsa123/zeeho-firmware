// 功能：实现 CsrBtGattConnFsmCancelledQueued：处理相关业务逻辑；调用 CsrBtGattDisconnectReq_struct、CsrBtGattNewReqHandler、CsrBtGattConnFsmDisconnectInd、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattConnFsmCancelledQueued
// 地址：0x2d6e54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmCancelledQueued(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined4 *)*param_1;
  uVar2 = CsrBtGattDisconnectReq_struct(*puVar3,0x10000);
  CsrBtGattNewReqHandler(puVar3,uVar2,0x10000,*puVar3,0x2d5515,0,0);
  CsrBtGattConnFsmDisconnectInd(param_1,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
