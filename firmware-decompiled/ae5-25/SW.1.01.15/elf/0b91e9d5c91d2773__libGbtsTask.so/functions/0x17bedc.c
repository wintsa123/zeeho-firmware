// 功能：实现 CsrBtHfSendHfInBandRingToneInd：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendHfInBandRingToneInd
// 地址：0x17bedc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfInBandRingToneInd(undefined2 *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(param_1 + 0x10);
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 4) = param_2;
  uVar6 = *(undefined4 *)(iVar5 + iVar4 * 0xe8 + 8);
  *puVar3 = 0x801d;
  *(undefined4 *)(puVar3 + 2) = uVar6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar3);
  return;
}
