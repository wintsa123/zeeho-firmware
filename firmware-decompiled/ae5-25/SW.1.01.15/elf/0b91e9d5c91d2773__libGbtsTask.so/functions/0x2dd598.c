// 功能：功能未能确认；可见对 CsrMemDup、attlib_write_req 的调用。
// 名称：CsrBtGattWriteRequestSecurityHandler
// 地址：0x2dd598
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattWriteRequestSecurityHandler(int *param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = __stack_chk_guard;
  uVar4 = CSR_BT_GATT_IFACEQUEUE;
  if (*(char *)(param_2 + 0x14) != '\x04') {
    if (param_3 == 0 && param_4 == 0x21) {
      uVar1 = *(undefined2 *)(param_2 + 0x1c);
      uVar3 = *(undefined2 *)(param_2 + 0x2e);
      uVar2 = *(undefined2 *)(param_2 + 0x16);
      uVar6 = CsrMemDup(*(undefined4 *)(param_2 + 0x18),uVar1);
      attlib_write_req(uVar4,uVar3,uVar2,0,uVar1,uVar6,0);
      uVar6 = 1;
      *(undefined1 *)(param_2 + 0x14) = 2;
      goto LAB_002dd5ce;
    }
    if (*(int *)(param_2 + 0xc) != *param_1) {
      CsrBtGattWriteCfmSend(*(undefined4 *)(param_2 + 0x10),param_3,param_4);
    }
  }
  uVar6 = 0;
LAB_002dd5ce:
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
