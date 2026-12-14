// 功能：实现 CsrAmStreamDisconnectCfm：清理、释放相关资源或注销对象；调用 CsrAmGetBcValue、CsrAmIssueBccmdStreamConnect、CsrAmIssueBccmdCloseSource、CsrCmnListElementGetFirst、CsrAmFindEndPointBySinkType，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrAmStreamDisconnectCfm
// 地址：0x299ed4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmStreamDisconnectCfm(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  undefined2 local_1a [3];

  uVar1 = CsrAmGetBcValue(*(undefined4 *)(param_1 + 8));
  iVar3 = *(int *)(param_1 + 0x1c);
  if (*(ushort *)(iVar3 + 0x50) == uVar1) {
    *(undefined2 *)(iVar3 + 0x50) = 0xffff;
  }
  else if (*(ushort *)(iVar3 + 0x52) == uVar1) {
    *(undefined2 *)(iVar3 + 0x52) = 0xffff;
  }
  iVar3 = *(int *)(param_1 + 0x1c);
  if ((*(short *)(iVar3 + 0x52) == -1) || (*(char *)(iVar3 + 0xc) == '\0')) {
    psVar5 = *(short **)(param_1 + 0xc);
    switch(*psVar5) {
    case 2:
      CsrAmIssueBccmdStreamConnect
                (*(undefined2 *)(iVar3 + 0x18),*(undefined2 *)(*(int *)(iVar3 + 0x34) + 8));
      *(code **)(param_1 + 0x38) = CsrAmStreamConnectCfm;
      break;
    case 3:
    case 5:
      if (*(char *)(param_1 + 0x5d) == '\0') {
        if (*psVar5 == 5) {
          CsrAmIssueBccmdCloseSource(*(undefined2 *)(iVar3 + 0x18));
          *(code **)(param_1 + 0x38) = CsrAmSrcDeallocCfm;
        }
        else {
          uVar2 = CsrCmnListElementGetFirst(iVar3 + 0x38);
          *(undefined4 *)(iVar3 + 0x34) = uVar2;
          iVar3 = CsrAmFindEndPointBySinkType
                            (*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x34),
                             *(undefined4 *)(psVar5 + 3),psVar5[5]);
          if (iVar3 == 0) {
            iVar3 = CsrCmnListElementGetFirst(*(int *)(param_1 + 0x1c) + 0x38);
            iVar4 = *(int *)(param_1 + 0x1c);
            if (((*(short *)(iVar4 + 0x50) == -1) && (iVar3 != 0)) &&
               (*(char *)(param_1 + 0x5d) != '\0')) {
              CsrAmIssueBccmdStreamTransStart();
              *(code **)(param_1 + 0x38) = CsrAmStreamTransStartCfm;
            }
            else {
              CsrAmAudioPathRemoveSinkCfmSend(param_1,0,psVar5[2]);
              if ((*(short *)(iVar4 + 0x18) == -1) &&
                 ((*(short *)(iVar4 + 0x1a) == -1 ||
                  (*(char *)(*(int *)(param_1 + 0x1c) + 0xc) == '\0')))) {
                CsrAmAudioPathReleaseIndSend(param_1,psVar5[2]);
                CsrCmnListElementRemove(param_1 + 0x20,*(undefined4 *)(param_1 + 0x1c));
              }
              CsrAmRestoreSavedMessages(param_1);
              CsrAmFreeOperationMessage(param_1);
            }
          }
          else {
            CsrAmIssueBccmdCloseSink(*(undefined2 *)(iVar3 + 8));
            *(code **)(param_1 + 0x38) = CsrAmSinkDeallocCfm;
          }
        }
      }
      else {
        CsrAmIssueBccmdStreamTransComplete();
        *(code **)(param_1 + 0x38) = CsrAmStreamTransCompleteCfm;
      }
      break;
    case 4:
      if ((*(char *)(param_1 + 0x5d) == '\0') || (*(char *)(param_1 + 0x3e) == '\0')) {
        iVar3 = CsrAmGetEndpointToConfig(iVar3,local_1a,psVar5[3],0);
        if (iVar3 == 0) {
          iVar4 = *(int *)(param_1 + 0x1c);
          iVar3 = CsrCmnListElementGetFirst(iVar4 + 0x38);
          *(int *)(iVar4 + 0x34) = iVar3;
          CsrAmIssueBccmdStreamConnect(*(undefined2 *)(iVar4 + 0x18),*(undefined2 *)(iVar3 + 8));
          *(code **)(param_1 + 0x38) = CsrAmStreamConnectCfm;
        }
        else {
          iVar4 = *(byte *)(iVar3 + 0x18) + 0x1fffffff;
          CsrAmIssueBccmdConfigStream
                    (local_1a[0],*(undefined4 *)(*(int *)(iVar3 + 0x1c) + iVar4 * 8),
                     *(undefined4 *)(*(int *)(iVar3 + 0x1c) + iVar4 * 8 + 4));
          *(code **)(param_1 + 0x38) = CsrAmStreamConfigCfm;
        }
      }
      else {
        CsrAmIssueBccmdStreamTransComplete();
        *(code **)(param_1 + 0x38) = CsrAmStreamTransCompleteCfm;
      }
    }
  }
  else {
    CsrAmIssueBccmdStreamDisconnect();
  }
  return;
}
