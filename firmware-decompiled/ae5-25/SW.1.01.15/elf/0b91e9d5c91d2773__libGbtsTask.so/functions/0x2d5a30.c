// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattDisconnectIndSend，使用字符串 "gatt connection timeout, connection not found"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_002d5a30
// 地址：0x2d5a30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d5a30(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_2c;
  undefined4 local_28;
  int local_24;

  local_2c = param_2[1];
  local_28 = *param_2;
  iVar3 = param_2[2];
  local_24 = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(iVar3 + 0x40,CsrBtGattConnInstFindBtConnGattId,&local_2c);
  if (iVar1 == 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"gatt connection timeout, connection not found");
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0x48) = 0;
    if ((uint)*(ushort *)(iVar1 + 8) == (param_1 & 0xff)) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"handling gatt conn timeout");
      }
      local_28 = 0x20801;
      local_2c = iVar3;
      CsrBtGattDisconnectIndSend
                (*(undefined4 *)(iVar1 + 0x24),0x801,2,*(undefined4 *)(iVar1 + 0x20),iVar1 + 0xc,
                 (*(ushort *)(iVar1 + 0x18) & 0x18) == 0);
      iVar3 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,0xb,&local_2c,iVar1,1);
      if (iVar3 == 0) {
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,0xb,*(undefined2 *)(iVar1 + 8),
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                   ,0x7c);
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"gatt connection timeout, state:0x%X fsmState:0x%X",
                            *(undefined2 *)(iVar1 + 8),param_1);
      }
    }
  }
  CsrPmemFree(param_2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
