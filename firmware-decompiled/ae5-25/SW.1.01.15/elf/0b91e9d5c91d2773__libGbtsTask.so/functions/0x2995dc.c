// 功能：实现 CsrAmStreamTransStartCfm：初始化、分配或创建对象并建立所需关联；调用 CsrAmFindAndDoSinkToAlias、CsrCmnListElementGetFirst、CsrAmIssueBccmdStreamConnect、CsrAmAddNewSinkToStreamSinkList、CsrAmIssueBccmdStreamDisconnect，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrAmStreamTransStartCfm
// 地址：0x2995dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmStreamTransStartCfm(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 local_1a [3];

  puVar3 = *(undefined2 **)(param_1 + 0xc);
  if (*(short *)(*(int *)(param_1 + 8) + 8) == 0) {
    *(undefined1 *)(param_1 + 0x3e) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x5d) = 0;
  }
  switch(*puVar3) {
  case 1:
    iVar1 = CsrAmFindAndDoSinkToAlias(param_1);
    if (iVar1 == 0) {
      iVar1 = CsrCmnListElementGetFirst(*(int *)(param_1 + 0x1c) + 0x38);
      CsrAmIssueBccmdStreamConnect
                (*(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x18),*(undefined2 *)(iVar1 + 8));
      *(code **)(param_1 + 0x38) = CsrAmStreamConnectCfm;
    }
    break;
  case 2:
    CsrAmAddNewSinkToStreamSinkList(param_1);
    CsrAmFindAndDoSinkToAlias(param_1);
    break;
  case 3:
    if (*(short *)(*(int *)(param_1 + 0x1c) + 0x50) == -1) {
      iVar1 = CsrCmnListElementGetFirst(*(int *)(param_1 + 0x1c) + 0x38);
      CsrAmIssueBccmdStreamConnect
                (*(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x18),*(undefined2 *)(iVar1 + 8));
      *(code **)(param_1 + 0x38) = CsrAmStreamConnectCfm;
    }
    else {
      CsrAmIssueBccmdStreamDisconnect();
      *(code **)(param_1 + 0x38) = CsrAmStreamDisconnectCfm;
    }
    break;
  case 4:
    iVar1 = CsrAmNonAudioGainConfigPresent(puVar3[5],*(undefined4 *)(puVar3 + 6));
    if (iVar1 == 0) {
      iVar1 = CsrAmGetEndpointToConfig(*(undefined4 *)(param_1 + 0x1c),local_1a,puVar3[3],0);
      if (iVar1 == 0) {
        CsrAmAudioPathConfigCfmSend(param_1,0xffff,puVar3[2]);
        CsrAmRestoreSavedMessages(param_1);
        CsrAmFreeOperationMessage(param_1);
      }
      else {
        iVar2 = *(byte *)(iVar1 + 0x18) + 0x1fffffff;
        CsrAmIssueBccmdConfigStream
                  (local_1a[0],*(undefined4 *)(*(int *)(iVar1 + 0x1c) + iVar2 * 8),
                   *(undefined4 *)(*(int *)(iVar1 + 0x1c) + iVar2 * 8 + 4));
        *(code **)(param_1 + 0x38) = CsrAmStreamConfigCfm;
      }
    }
    else if (*(short *)(*(int *)(param_1 + 0x1c) + 0x50) == -1) {
      iVar1 = CsrAmGetEndpointToConfig(*(int *)(param_1 + 0x1c),local_1a,puVar3[3],1);
      if (iVar1 == 0) {
        iVar2 = *(int *)(param_1 + 0x1c);
        iVar1 = CsrCmnListElementGetFirst(iVar2 + 0x38);
        *(int *)(iVar2 + 0x34) = iVar1;
        CsrAmIssueBccmdStreamConnect(*(undefined2 *)(iVar2 + 0x18),*(undefined2 *)(iVar1 + 8));
        *(code **)(param_1 + 0x38) = CsrAmStreamConnectCfm;
      }
      else {
        iVar2 = *(byte *)(iVar1 + 0x18) + 0x1fffffff;
        CsrAmIssueBccmdConfigStream
                  (local_1a[0],*(undefined4 *)(*(int *)(iVar1 + 0x1c) + iVar2 * 8),
                   *(undefined4 *)(*(int *)(iVar1 + 0x1c) + iVar2 * 8 + 4));
        *(code **)(param_1 + 0x38) = CsrAmStreamConfigCfm;
      }
    }
    else {
      CsrAmIssueBccmdStreamDisconnect();
      *(code **)(param_1 + 0x38) = CsrAmStreamDisconnectCfm;
    }
    break;
  case 5:
    CsrAmIssueBccmdStreamDisconnect(*(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x50));
    *(code **)(param_1 + 0x38) = CsrAmStreamDisconnectCfm;
  }
  return;
}
