// 功能：实现 CsrAmSrcDeallocCfm：清理、释放相关资源或注销对象；调用 CsrAmGetBcValue、CsrPmemFree、CsrAmIssueBccmdCloseSource、CsrAmIssueBccmdStreamTransComplete、CsrAmAudioPathRemoveSinkCfmSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmSrcDeallocCfm
// 地址：0x299b28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmSrcDeallocCfm(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;

  uVar2 = CsrAmGetBcValue(*(undefined4 *)(param_1 + 8));
  iVar4 = *(int *)(param_1 + 0x1c);
  if (*(ushort *)(iVar4 + 0x18) == uVar2) {
    *(undefined2 *)(iVar4 + 0x18) = 0xffff;
  }
  else if (*(ushort *)(iVar4 + 0x1a) == uVar2) {
    *(undefined2 *)(iVar4 + 0x1a) = 0xffff;
  }
  if (*(char *)(iVar4 + 0x28) != '\0') {
    *(undefined1 *)(iVar4 + 0x28) = 0;
    CsrPmemFree(*(undefined4 *)(iVar4 + 0x2c));
    *(undefined4 *)(iVar4 + 0x2c) = 0;
  }
  if ((*(short *)(iVar4 + 0x1a) != -1) && (*(char *)(*(int *)(param_1 + 0x1c) + 0xc) != '\0')) {
    CsrAmIssueBccmdCloseSource();
    return;
  }
  psVar5 = *(short **)(param_1 + 0xc);
  sVar1 = *psVar5;
  if (sVar1 == 3) {
    if ((*(char *)(param_1 + 0x3e) != '\0') && (*(char *)(param_1 + 0x5d) != '\0')) {
      CsrAmIssueBccmdStreamTransComplete();
      *(code **)(param_1 + 0x38) = CsrAmStreamTransCompleteCfm;
      return;
    }
    CsrAmAudioPathRemoveSinkCfmSend(param_1,0,psVar5[2],0,param_4);
    CsrAmAudioPathReleaseIndSend(param_1,psVar5[2]);
    CsrCmnListElementRemove(param_1 + 0x20,*(undefined4 *)(param_1 + 0x1c));
    CsrAmRestoreSavedMessages(param_1);
    CsrAmFreeOperationMessage(param_1);
  }
  else if (sVar1 == 5) {
    iVar4 = *(int *)(param_1 + 0x1c);
    uVar3 = CsrCmnListElementGetFirst(iVar4 + 0x38);
    *(undefined4 *)(iVar4 + 0x34) = uVar3;
    iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 0x34);
    if (iVar4 == 0) {
      CsrAmAudioPathReleaseCfmSend(param_1,0,*(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x54));
      CsrCmnListElementRemove(param_1 + 0x20,*(undefined4 *)(param_1 + 0x1c));
      CsrAmRestoreSavedMessages(param_1);
      CsrAmFreeOperationMessage(param_1);
      return;
    }
    if (*(short *)(iVar4 + 8) != -1) {
      CsrAmIssueBccmdCloseSink();
      *(code **)(param_1 + 0x38) = CsrAmSinkDeallocCfm;
      return;
    }
  }
  else if (sVar1 == 1) {
    iVar4 = CsrCmnListElementGetFirst(*(int *)(param_1 + 0x1c) + 0x38);
    if (iVar4 == 0) {
      iVar4 = CsrCmnListElementGetFirst(param_1 + 0x44);
    }
    if (iVar4 == 0) {
      CsrCmnListElementRemove(param_1 + 0x20,*(undefined4 *)(param_1 + 0x1c));
      CsrAmAudioPathConnectCfmSend(param_1,0xffff);
      CsrAmFreeOperationMessage(param_1);
      CsrAmRestoreSavedMessages(param_1);
      return;
    }
    CsrAmIssueBccmdCloseSink(*(undefined2 *)(iVar4 + 8));
    *(code **)(param_1 + 0x38) = CsrAmSinkDeallocCfm;
    return;
  }
  return;
}
