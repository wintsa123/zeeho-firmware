// 功能：实现 CsrBtHfConnectedStateHfSpeakerGainStatusReqHandler：处理相关业务逻辑；调用 CsrStrDup、__stack_chk_fail、CsrBtHfHsSendCmDataReq，使用字符串 "AT+VGS=??\r"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfConnectedStateHfSpeakerGainStatusReqHandler
// 地址：0x1764c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfConnectedStateHfSpeakerGainStatusReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x10);
  iVar2 = CsrStrDup("AT+VGS=??\r");
  if (*(byte *)(iVar5 + 8) < 0x10) {
    cVar4 = *(byte *)(iVar5 + 8) / 10 + 0x30;
  }
  else {
    *(undefined1 *)(iVar5 + 8) = 0xf;
    cVar4 = '1';
  }
  *(char *)(iVar2 + 7) = cVar4;
  uVar3 = *(byte *)(iVar5 + 8) / 10;
  *(byte *)(iVar2 + 8) = (*(byte *)(iVar5 + 8) - ((char)uVar3 * '\b' + (char)(uVar3 << 1))) + '0';
  iVar5 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar5 + 0x88) == 0) {
    *(undefined4 *)(iVar5 + 0x88) = 2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,10,iVar2);
  return;
}
