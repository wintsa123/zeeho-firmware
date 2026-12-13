// 功能：功能未能确认；可见对 CsrPmemAlloc、tbdaddr_copy 的调用。
// 名称：dm_sm_io_capability_request_neg_rsp
// 地址：0x288e88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_io_capability_request_neg_rsp(int param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
  *(undefined1 *)(puVar2 + 10) = param_2;
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *puVar2 = 0x391;
  *(undefined4 *)(puVar2 + 8) = uVar3;
  tbdaddr_copy(puVar2 + 2,param_1);
  if (param_3 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_3 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
