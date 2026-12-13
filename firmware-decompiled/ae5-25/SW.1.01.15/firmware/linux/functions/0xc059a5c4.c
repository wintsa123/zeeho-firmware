// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：scsi_device_unbusy
// 地址：0xc059a5c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_device_unbusy(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = *param_1;
  iVar3 = param_1[0x3a];
  piVar4 = (int *)(iVar2 + 0x94);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + -1;
  if (*(int *)(iVar3 + 0x150) != 0) {
    piVar4 = (int *)(iVar3 + 0x148);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + -1;
  }
  if (((*(int *)(iVar2 + 300) - 5U < 3) || ((int)((uint)*(byte *)(iVar2 + 0xe8) << 0x19) < 0)) &&
     ((*(int *)(iVar2 + 0x9c) != 0 || (*(int *)(iVar2 + 0xa0) != 0)))) {
    disableIRQinterrupts();
    scsi_eh_wakeup();
  }
  param_1 = param_1 + 6;
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + -1;
  return;
}
