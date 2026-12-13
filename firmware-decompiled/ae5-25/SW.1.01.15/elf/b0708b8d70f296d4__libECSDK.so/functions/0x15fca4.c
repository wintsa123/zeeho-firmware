// 功能：功能未能确认；可见对 LogMsgWithLevel、IsLocalDomain 的调用。
// 名称：FUN_0015fca4
// 地址：0x15fca4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015fca4(int param_1)

{
  int iVar1;
  int *piVar2;

  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"RestartRecordGetZoneData: ResourceRecords");
  }
  piVar2 = *(int **)(param_1 + 0x1fc0);
  do {
    if (piVar2 == (int *)0x0) {
      return;
    }
    while ((((piVar2[7] != 0 || (*(char *)((int)piVar2 + 0x46) != '\0')) ||
            (iVar1 = IsLocalDomain(piVar2[8]), iVar1 != 0)) || (piVar2[0x37] == 8))) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
    }
    debugf_("RestartRecordGetZoneData: StartGetZoneData for %##s",piVar2[8]);
    if (piVar2[0x3d] != 0) {
      *(undefined2 *)(piVar2 + 0x3b) = 0;
      CancelGetZoneData(param_1,piVar2[0x3d]);
    }
    iVar1 = StartGetZoneData(param_1,piVar2[8],0,RecordRegistrationGotZoneData,piVar2);
    piVar2[0x3d] = iVar1;
    piVar2 = (int *)*piVar2;
  } while( true );
}
