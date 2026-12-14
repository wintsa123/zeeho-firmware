// 功能：实现 gattIndicationEvent：处理相关业务逻辑；调用 get_gatt_by_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattEventSendReq_struct，使用字符串 "gatt not found inst"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattIndicationEvent
// 地址：0x2cb7f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattIndicationEvent(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4
                        ,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = get_gatt_by_gattId();
  if (iVar2 == 0xff) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst");
    }
    uVar3 = 0;
  }
  else {
    uVar3 = CsrBtGattEventSendReq_struct
                      (*(undefined4 *)(*(int *)(gattDataInst + iVar2 * 4) + 0x18),
                       *(undefined4 *)(*(int *)(gattDataInst + iVar2 * 4) + 0x38),param_3,0,1,
                       param_5,param_4);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
    uVar3 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
