// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrCmnListSearch、CsrStateEventExceptionWithInfo、CsrCmnListElementRemove、CsrBtGattSdsRestoreHandler、CsrBtCmSetEventMaskReqSend，使用字符串 "csrBtGattCmSdsCfmHandler with no qElem"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002d3d0c
// 地址：0x2d3d0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d3d0c(int param_1,int param_2,int param_3,undefined4 param_4,short param_5)

{
  int iVar1;
  int iVar2;
  undefined1 local_31;
  undefined4 local_30;
  int local_2c;

  local_30 = 0x10000;
  local_2c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindBtConnId,&local_30);
  if (iVar1 == 0) {
    CsrStateEventExceptionWithInfo
              ("csrBtGattCmSdsCfmHandler with no qElem",0x104,param_5,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
               ,0xcf);
  }
  else {
    local_31 = 4;
    iVar2 = CsrCmnListSearch(param_1 + 0x58,CsrBtGattSdpInstFindState,&local_31);
    if (iVar2 == 0) {
      CsrStateEventExceptionWithInfo
                ("csrBtGattCmSdsCfmHandler received with no CSR_BT_GATT_SDP_IN_PROGESS",0x104,
                 param_5,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                 ,0xc9);
    }
    else if (param_3 == 0xc && param_2 == 0) {
      if (param_5 == -0x7ef9) {
        *(undefined4 *)(iVar2 + 0xc) = param_4;
        *(undefined1 *)(iVar2 + 0x10) = 2;
      }
      else {
        CsrCmnListElementRemove(param_1 + 0x58,iVar2);
      }
      CsrBtGattSdsRestoreHandler(param_1,iVar1,0xffff);
    }
    else {
      *(undefined1 *)(iVar2 + 0x10) = 1;
      CsrBtCmSetEventMaskReqSend(CSR_BT_GATT_IFACEQUEUE,0x7003);
      CsrBtGattQueueRestoreHandler(param_1,iVar1);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
