// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：dm_sm_read_local_oob_extended_data_req
// 地址：0x289ad4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_read_local_oob_extended_data_req(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined4 *)(puVar2 + 2) = param_1;
  *puVar2 = 0x39e;
  if (param_2 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_2 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
