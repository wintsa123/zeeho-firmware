// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrCmnListSearch、CsrStateEventExceptionWithInfo、fsm_32bit_run、__stack_chk_fail，使用字符串 "No ConnElement"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002d5410
// 地址：0x2d5410
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d5410(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;

  puVar3 = *(undefined2 **)(param_2 + 0x10);
  local_1c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattFindBredrQueuedConnInstFromAddress,puVar3 + 4);
  if (iVar1 == 0) {
    CsrStateEventExceptionWithInfo
              ("No ConnElement",0x131,*puVar3,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
               ,0x754);
  }
  else {
    local_1e = 0x2e;
    local_20 = 0;
    local_24 = param_1;
    iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,0x1a,&local_24,iVar1,1);
    if (iVar2 == 0) {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,0x1a,*(undefined2 *)(iVar1 + 8),
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                 ,0x750);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
