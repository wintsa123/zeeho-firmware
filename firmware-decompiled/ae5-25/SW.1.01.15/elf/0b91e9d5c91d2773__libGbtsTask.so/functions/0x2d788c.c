// 功能：实现 CsrBtGattConnFsmPrivateCentralFail：处理相关业务逻辑；调用 FUN_002d6870、CsrBtGattResetPrivateCentralTimer、CsrBtGattDisconnectReq_struct、CsrBtGattNewReqHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmPrivateCentralFail
// 地址：0x2d788c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralFail(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined4 *)*param_1;
  FUN_002d6870(puVar3,param_2 + 0x44,param_1);
  CsrBtGattResetPrivateCentralTimer(puVar3);
  uVar2 = CsrBtGattDisconnectReq_struct(*puVar3,0x10000);
  CsrBtGattNewReqHandler(puVar3,uVar2,0x10000,*puVar3,0x2d5b8d,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
