// 功能：实现 CsrBtGattAttExchangeMtuIndHandler：处理相关业务逻辑；调用 CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print、gatt_send_mtu_to_ap，使用字符串 "BtGattAttExchangeMtuIndHandler client mtu :%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattAttExchangeMtuIndHandler
// 地址：0x2d2188
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttExchangeMtuIndHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  int local_24;

  iVar5 = *(int *)(param_1 + 0xc);
  local_24 = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindConnectedCid,iVar5 + 4);
  csr_bt_att_mtu_value = (uint)*(ushort *)(iVar5 + 6);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtGattAttExchangeMtuIndHandler client mtu :%d ",
                        *(undefined2 *)(iVar5 + 6));
  }
  if (iVar1 != 0) {
    iVar2 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindCid,iVar5 + 4);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"BtGattAttExchangeMtuIndHandler current conn mtu :%d ",
                          *(undefined2 *)(iVar1 + 0x28));
    }
    if (((iVar2 != 0) && (psVar4 = *(short **)(iVar2 + 0x10), psVar4 != (short *)0x0)) &&
       (*psVar4 == 0x100)) {
      local_30 = *(undefined4 *)(psVar4 + 2);
      local_2c = *(undefined4 *)(psVar4 + 4);
      local_28 = *(undefined2 *)(iVar5 + 6);
      gatt_send_mtu_to_ap(iVar1 + 0x10,auStack_34);
    }
  }
  iVar1 = ancs_gattIsActive();
  if (iVar1 == 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"ancs not active,use default");
    }
    attlib_exchange_mtu_rsp
              (CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar5 + 4),*(undefined2 *)(iVar5 + 6),0);
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"ancs active,use ancs");
    }
    attlib_exchange_mtu_rsp(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar5 + 4),0xb9,0);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
