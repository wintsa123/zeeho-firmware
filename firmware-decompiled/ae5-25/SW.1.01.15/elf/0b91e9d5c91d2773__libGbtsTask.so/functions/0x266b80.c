// 功能：功能未能确认；可见对 CsrPmemAlloc、send_dm_sm_common 的调用。
// 名称：dm_sm_write_authenticated_payload_timeout_cc
// 地址：0x266b80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_write_authenticated_payload_timeout_cc(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 10) = param_2;
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  *puVar3 = 0x3e6;
  *(undefined4 *)(puVar3 + 8) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_dm_sm_common(puVar3,param_1);
  return;
}
