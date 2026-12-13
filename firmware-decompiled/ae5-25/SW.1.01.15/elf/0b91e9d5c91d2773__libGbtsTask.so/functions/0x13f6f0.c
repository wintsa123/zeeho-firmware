// 功能：功能未能确认；可见对 __aeabi_uidivmod、CsrPmemAlloc 的调用。
// 名称：scAppSendProfileSecurityLevelReq
// 地址：0x13f6f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void scAppSendProfileSecurityLevelReq(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  uint extraout_r1;
  undefined2 uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  __aeabi_uidivmod(*(undefined1 *)(param_1 + 0xec),*(undefined1 *)(param_1 + 0xed));
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar1 = (extraout_r1 & 0xff) * 0x1c;
  iVar5 = param_1 + iVar1;
  puVar3[1] = *(undefined2 *)((uint)*(byte *)(iVar5 + 0xfc) * 6 + iVar1 + param_1 + 0x100);
  puVar3[2] = *(ushort *)(iVar1 + (uint)*(byte *)(iVar5 + 0xfc) * 6 + param_1 + 0x102) | 4;
  iVar1 = __stack_chk_guard;
  if (*(char *)(iVar5 + 0xfc) == '\0') {
    uVar4 = *(undefined2 *)(iVar5 + 0xf8);
  }
  else {
    uVar4 = *(undefined2 *)(iVar5 + 0xfa);
  }
  *puVar3 = uVar4;
  if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  param_1 = param_1 + (extraout_r1 & 0xff) * 0x1c;
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0xf4),*(undefined2 *)(param_1 + 0xf6));
  return;
}
