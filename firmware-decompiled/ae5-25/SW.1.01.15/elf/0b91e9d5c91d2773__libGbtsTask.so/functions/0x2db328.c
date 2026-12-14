// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print、fsm_32bit_run，使用字符串 "%s conn:%p timerId:%d btConnId:0x%x gattId:0x…"，并访问全局量 LAB_002db350，根据条件分支处理。
// 名称：FUN_002db328
// 地址：0x2db328
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002db328(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_34;
  undefined4 *local_30;
  int local_2c;

  iVar2 = *(int *)(param_2 + 0x10);
  local_34 = *(int *)(iVar2 + 8);
  local_2c = __stack_chk_guard;
  if (local_34 == 0) {
LAB_002db350:
    local_34 = 0;
    local_30 = *(undefined4 **)(iVar2 + 4);
    iVar2 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindBtConnGattIdEx,&local_34);
    iVar1 = ap_is_log_enable();
    if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
      if (iVar2 == 0) goto LAB_002db37c;
    }
    else {
      __android_log_print(4,&DAT_002fd634,"%s conn:%p timerId:%d btConnId:0x%x gattId:0x%x",
                          "csrBtGattDisconnectRestoreHandler",iVar2,*(undefined4 *)(iVar2 + 0x48),
                          *(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
    }
    if (*(int *)(iVar2 + 0x48) != 0) {
      local_30 = (undefined4 *)((int)DWORD_ARRAY_00018184 + 0x867d);
      local_34 = param_1;
      iVar1 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar2 + 8,0xb,&local_34,iVar2,1);
      if (iVar1 == 0) {
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,0xb,*(undefined2 *)(iVar2 + 8),
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                   ,0x127);
      }
    }
  }
  else {
    local_30 = *(undefined4 **)(iVar2 + 4);
    iVar1 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindBtConnGattId,&local_34);
    if (iVar1 != 0) {
      local_30 = &DAT_002e0000;
      local_34 = param_1;
      iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,6,&local_34,iVar1,1);
      if (iVar2 == 0) {
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,6,*(undefined2 *)(iVar1 + 8),
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                   ,0x117);
      }
      goto LAB_002db3ea;
    }
    if (*(int *)(iVar2 + 8) == 0) goto LAB_002db350;
  }
LAB_002db37c:
  CsrBtGattQueueRestoreHandler(param_1,param_2);
LAB_002db3ea:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
