// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtSdSendSdMemoryConfigCfm
// 地址：0x18d504
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSendSdMemoryConfigCfm
               (int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  iVar2 = __stack_chk_guard;
  uVar5 = *(undefined4 *)(param_1 + 0x44);
  uVar6 = *(undefined4 *)(param_1 + 0x2c);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  puVar3[1] = param_3;
  puVar3[2] = param_4;
  *puVar3 = 0x800c;
  *(undefined4 *)(puVar3 + 4) = uVar5;
  *(undefined4 *)(puVar3 + 6) = uVar6;
  *(undefined4 *)(puVar3 + 8) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x11e,puVar3);
  return;
}
