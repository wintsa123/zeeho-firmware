// 功能：实现 CsrBtHogdAppActivate：处理相关业务逻辑；调用 CsrBtGattRegisterReq_struct、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：CsrBtHogdAppActivate
// 地址：0x2c3044
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppActivate(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtGattRegisterReq_struct(CSR_BT_HOGD_APP_IFACEQUEUE,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  return;
}
