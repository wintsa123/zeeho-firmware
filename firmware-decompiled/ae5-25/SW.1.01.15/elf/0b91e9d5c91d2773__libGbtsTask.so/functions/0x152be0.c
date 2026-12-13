// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtPacConnectCfmSend
// 地址：0x152be0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacConnectCfmSend
               (undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c);
  uVar4 = *(undefined4 *)(param_1 + 6);
  puVar3[4] = param_1[8];
  *(undefined4 *)(puVar3 + 8) = uVar4;
  iVar2 = __stack_chk_guard;
  puVar3[1] = param_2;
  puVar3[2] = param_3;
  puVar3[3] = param_4;
  *(undefined4 *)(puVar3 + 6) = param_5;
  *puVar3 = 0x8000;
  *(undefined4 *)(puVar3 + 10) = param_6;
  *(undefined4 *)(puVar3 + 0xc) = param_7;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x122);
  return;
}
