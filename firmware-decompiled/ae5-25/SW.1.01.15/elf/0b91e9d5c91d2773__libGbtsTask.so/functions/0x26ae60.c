// 功能：功能未能确认；可见对 CsrPmemAlloc、sm_acl_from_pairing 的调用。
// 名称：sm_send_smp_over_bredr_complete
// 地址：0x26ae60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_send_smp_over_bredr_complete(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
  *puVar2 = 0x3cd;
  iVar3 = sm_acl_from_pairing(param_1);
  tbdaddr_copy(puVar2 + 2,iVar3 + 8);
  iVar3 = __stack_chk_guard;
  if ((param_3 == 1) && (param_2 != 0)) {
    param_2 = param_2 - 0x40 & 0xff;
  }
  *(char *)(puVar2 + 10) = (char)param_2;
  puVar2[0xb] = 10;
  *(undefined4 *)(puVar2 + 8) = 1;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar2);
  return;
}
