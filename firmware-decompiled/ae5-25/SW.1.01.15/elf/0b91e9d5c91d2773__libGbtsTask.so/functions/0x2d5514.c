// 功能：功能未能确认；可见对 CsrCmnListSearch、fsm_32bit_run 的调用。
// 名称：FUN_002d5514
// 地址：0x2d5514
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d5514(Elf32_Ehdr *param_1)

{
  int iVar1;
  int iVar2;
  Elf32_Ehdr *local_2c;
  undefined4 *local_28;
  int local_24;

  local_28 = *(undefined4 **)param_1;
  local_2c = &Elf32_Ehdr_00010000;
  local_24 = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1[1].e_ident_pad + 3,CsrBtGattConnInstFindBtConnGattId,&local_2c);
  if (iVar1 == 0) {
    FUN_002d54d0(param_1,0x10000);
  }
  else {
    local_28 = &DAT_002e0000;
    local_2c = param_1;
    iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,6,&local_2c,iVar1,1);
    if (iVar2 == 0) {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,6,*(undefined2 *)(iVar1 + 8),
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                 ,0x1a8);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
