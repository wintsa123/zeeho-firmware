// 功能：功能未能确认；可见对 IsLocalDomain、CancelGetZoneData 的调用。
// 名称：SleepRecordRegistrations
// 地址：0x151158
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void SleepRecordRegistrations(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x1fc0);
  do {
    if (piVar2 == (int *)0x0) {
      return;
    }
    while (((piVar2[7] != 0 || (*(char *)((int)piVar2 + 0x46) != '\0')) ||
           (iVar1 = IsLocalDomain(piVar2[8]), iVar1 != 0))) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
    }
    if (piVar2[0x3d] != 0) {
      *(undefined2 *)(piVar2 + 0x3b) = 0;
      CancelGetZoneData(param_1);
      piVar2[0x3d] = 0;
    }
    if (piVar2[0x4d] != 0) {
      mDNS_StopNATOperation_internal(param_1,piVar2 + 0x3f);
      piVar2[0x4d] = 0;
    }
    if (piVar2[0x37] == 7) {
      piVar2[0x37] = 2;
      if ((code *)piVar2[0x33] != (code *)0x0) {
        (*(code *)piVar2[0x33])(param_1,piVar2,piVar2[0x55],(short)piVar2[0x53]);
      }
      SetNewRData(piVar2 + 1,piVar2[0x56],*(undefined2 *)((int)piVar2 + 0x14e));
      piVar2[0x55] = 0;
      piVar2[0x56] = 0;
    }
    uDNS_DeregisterRecord(param_1,piVar2);
    piVar2 = (int *)*piVar2;
  } while( true );
}
