// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtAvStopStreamTimer、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtCml2caModeChangeReq_struct、CsrBtCmPutMessageDownstream，操作全局量 LAB_001664b2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00166478
// 地址：0x166478
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00166478(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  uVar5 = 0;
  bVar1 = **(byte **)(*(int *)(param_1 + 0x774) + 0xc) >> 4;
  iVar3 = param_1;
  while ((*(byte *)(iVar3 + 0x1b3) != param_2 || (*(byte *)(iVar3 + 0x1ae) != bVar1))) {
    uVar5 = uVar5 + 1;
    iVar3 = iVar3 + 0x1bc;
    if (uVar5 == 4) goto LAB_001664b2;
  }
  uVar6 = uVar5 & 0xff;
  uVar4 = param_2;
  iVar3 = param_1 + uVar5 * 0x1bc;
  while( true ) {
    if (((uVar4 == param_2) && (*(int *)(iVar3 + 400) == 7)) && (*(byte *)(iVar3 + 0x1ae) == bVar1))
    {
      CsrBtAvStopStreamTimer(param_1,uVar5 & 0xff);
      iVar7 = param_1 + param_2 * 0x38;
      CsrBtCmLogicalChannelTypeReq_struct
                (4,*(undefined4 *)(iVar7 + 0x6f0),*(undefined4 *)(iVar7 + 0x6f4),
                 *(undefined4 *)(iVar3 + 0x198));
      CsrBtCmMsgTransport();
      *(undefined1 *)(iVar3 + 0x1ae) = 0xff;
      *(undefined1 *)(iVar3 + 0x1b4) = 0;
      *(undefined4 *)(iVar3 + 400) = 8;
      CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar3 + 0x198),0);
      CsrBtCmPutMessageDownstream();
      CsrBtCmA2dpBitRateReq_struct
                (*(undefined4 *)(iVar7 + 0x6f0),*(undefined4 *)(iVar7 + 0x6f4),uVar5 & 0xff,
                 *(undefined4 *)(iVar3 + 0x194));
      CsrBtCmPutMessageDownstream();
    }
    uVar5 = uVar5 + 1;
    if (uVar5 == 4) break;
    uVar4 = (uint)*(byte *)(iVar3 + 0x36f);
    iVar3 = iVar3 + 0x1bc;
  }
  CsrBtAvStartCfmSend(param_1,uVar6,bVar1,0x8000,0x14);
LAB_001664b2:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
