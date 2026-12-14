// 功能：实现 CsrAmStreamSyncSidCfm：执行同步、等待或加解锁操作；调用 CsrAmNeedToSyncEndpoints、CsrAmMarkAllSyncEndpoints、CsrAmIssueBccmdStreamTransStart、CsrCmnListElementGetFirst、CsrAmIssueBccmdStreamConnect，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmStreamSyncSidCfm
// 地址：0x298fe0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmStreamSyncSidCfm(int param_1)

{
  int iVar1;
  int local_14 [2];

  iVar1 = CsrAmNeedToSyncEndpoints(param_1,local_14);
  if (iVar1 != 0) {
    *(undefined1 *)(local_14[0] + 0x20) = 1;
  }
  if (*(short *)(*(int *)(param_1 + 8) + 8) == 1) {
    CsrAmMarkAllSyncEndpoints(param_1);
  }
  iVar1 = CsrAmNeedToSyncEndpoints(param_1,local_14);
  if (iVar1 == 0) {
    if ((*(char *)(param_1 + 0x3e) == '\0') && (*(char *)(param_1 + 0x5d) != '\0')) {
      CsrAmIssueBccmdStreamTransStart();
      *(code **)(param_1 + 0x38) = CsrAmStreamTransStartCfm;
    }
    else if (**(short **)(param_1 + 0xc) == 1) {
      local_14[0] = CsrCmnListElementGetFirst(*(int *)(param_1 + 0x1c) + 0x38);
      CsrAmIssueBccmdStreamConnect
                (*(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x18),*(undefined2 *)(local_14[0] + 8));
      *(code **)(param_1 + 0x38) = CsrAmStreamConnectCfm;
    }
    else {
      CsrAmIssueBccmdStreamDisconnect(*(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x50));
      *(code **)(param_1 + 0x38) = CsrAmStreamDisconnectCfm;
    }
  }
  else {
    CsrAmIssueBccmdStreamSyncEndpoints
              (*(undefined2 *)(local_14[0] + 8),*(undefined2 *)(local_14[0] + 10));
  }
  return;
}
