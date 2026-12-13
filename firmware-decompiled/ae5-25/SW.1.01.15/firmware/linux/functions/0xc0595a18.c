// 功能：功能未能确认；可见对 scsi_device_unbusy、scsi_io_completion 的调用。
// 名称：scsi_finish_command
// 地址：0xc0595a18
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_finish_command(int *param_1)

{
  undefined4 extraout_r1;
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = (int *)*param_1;
  iVar4 = *piVar2;
  iVar3 = piVar2[0x3a];
  scsi_device_unbusy(piVar2);
  if (*(int *)(iVar4 + 0x98) != 0) {
    *(undefined4 *)(iVar4 + 0x98) = 0;
  }
  if (*(int *)(iVar3 + 0x14c) != 0) {
    *(undefined4 *)(iVar3 + 0x14c) = 0;
  }
  if (piVar2[7] != 0) {
    piVar2[7] = 0;
  }
  iVar3 = param_1[0x1d];
  if ((*(byte *)param_1[0x23] & 0x70) == 0x70) {
    param_1[0x30] = param_1[0x30] | 0x8000000;
  }
  if (*(int *)(param_1[0x22] + 0x24) == 2) {
    iVar4 = iVar3;
  }
  else {
    pcVar1 = *(code **)(**(int **)(*(int *)(param_1[0x22] + 0x6c) + 0x210) + 0x4c);
    if ((pcVar1 == (code *)0x0) || (iVar4 = (*pcVar1)(param_1,extraout_r1), iVar4 == iVar3)) {
      scsi_io_completion(param_1,iVar3 - param_1[0x1e]);
      return;
    }
  }
  scsi_io_completion(param_1,iVar4);
  return;
}
