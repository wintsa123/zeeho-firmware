// 功能：实现 CsrAmSinkAllocCfm：初始化、分配或创建对象并建立所需关联；调用 CsrAmGetBcValue、CsrAmStoreNewSinkId、CsrAmIssueBccmdSetSink、CsrAmGetNewSinkToAlloc、CsrAmFindNewSinkToConfig，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmSinkAllocCfm
// 地址：0x299478
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmSinkAllocCfm(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  bool bVar5;
  short *psVar6;
  undefined2 local_1a [3];

  psVar6 = *(short **)(param_1 + 0xc);
  if (*(short *)(*(int *)(param_1 + 8) + 8) == 0) {
    uVar2 = CsrAmGetBcValue();
    iVar1 = CsrAmStoreNewSinkId(param_1,uVar2);
    if ((*(short *)(iVar1 + 10) == -1) && (*(short *)(iVar1 + 0x12) != -1)) {
      CsrAmIssueBccmdSetSink
                (*(short *)(iVar1 + 0x12),*(undefined2 *)(iVar1 + 0x14),
                 *(undefined2 *)(iVar1 + 0x16));
    }
    else {
      *(char *)(param_1 + 0x5c) = *(char *)(param_1 + 0x5c) + '\x01';
      puVar3 = (undefined2 *)CsrAmGetNewSinkToAlloc(param_1);
      if (puVar3 == (undefined2 *)0x0) {
        iVar4 = CsrAmFindNewSinkToConfig(param_1,0,local_1a);
        if (iVar4 == 0) {
          if (*(byte *)(param_1 + 0x5c) < 2) {
            if (*psVar6 == 2) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
          }
          else {
            bVar5 = true;
          }
          if (!bVar5) {
            *(undefined1 *)(iVar1 + 0x21) = 1;
            *(undefined1 *)(iVar1 + 0x22) = 1;
          }
          CsrAmAddNewSinkToStreamSinkList(param_1);
          if ((*(char *)(param_1 + 0x3e) == '\0') && (*(char *)(param_1 + 0x5d) != '\0')) {
            CsrAmIssueBccmdStreamTransStart();
            *(code **)(param_1 + 0x38) = CsrAmStreamTransStartCfm;
          }
          else if (bVar5) {
            CsrAmFindAndDoSinkToAlias(param_1);
          }
          else {
            iVar4 = *(int *)(param_1 + 0x1c);
            iVar1 = CsrCmnListElementGetFirst(iVar4 + 0x38);
            *(int *)(iVar4 + 0x34) = iVar1;
            CsrAmIssueBccmdStreamConnect(*(undefined2 *)(iVar4 + 0x18),*(undefined2 *)(iVar1 + 8));
            *(code **)(param_1 + 0x38) = CsrAmStreamConnectCfm;
          }
        }
        else {
          iVar1 = *(byte *)(iVar4 + 0x18) + 0x1fffffff;
          CsrAmIssueBccmdConfigStream
                    (local_1a[0],*(undefined4 *)(*(int *)(iVar4 + 0x1c) + iVar1 * 8),
                     *(undefined4 *)(*(int *)(iVar4 + 0x1c) + iVar1 * 8 + 4));
          *(code **)(param_1 + 0x38) = CsrAmStreamConfigCfm;
        }
      }
      else {
        CsrAmIssueBccmdSetSink(*puVar3,puVar3[1],puVar3[2]);
      }
    }
  }
  else if (*psVar6 == 2) {
    if (*(char *)(param_1 + 0x5c) == '\0') {
      CsrAmDestroyLinkOfSinksToAdd(param_1);
      CsrAmAudioPathAddSinkCfmSend(param_1,0xffff,psVar6[2]);
      CsrAmFreeOperationMessage(param_1);
      CsrAmRestoreSavedMessages(param_1);
    }
    else {
      iVar1 = CsrCmnListElementGetFirst(param_1 + 0x44);
      *(int *)(param_1 + 0x40) = iVar1;
      CsrAmIssueBccmdCloseSink(*(undefined2 *)(iVar1 + 8));
      *(code **)(param_1 + 0x38) = CsrAmSinkDeallocCfm;
    }
  }
  else {
    CsrAmIssueBccmdCloseSource(*(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x18));
    *(code **)(param_1 + 0x38) = CsrAmSrcDeallocCfm;
  }
  return;
}
