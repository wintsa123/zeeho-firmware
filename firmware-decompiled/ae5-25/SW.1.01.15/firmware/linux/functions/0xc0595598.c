// 功能：功能未能确认；SCSI的查找路径（scsi_device_lookup_by_target），调用 scsi_is_host_device、scsi_device_get。
// 名称：scsi_device_lookup_by_target
// 地址：0xc0595598
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_device_lookup_by_target(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x18);
  do {
    iVar1 = scsi_is_host_device(piVar3);
    if (iVar1 != 0) break;
    piVar3 = (int *)*piVar3;
  } while (piVar3 != (int *)0x0);
  disableIRQinterrupts();
  piVar3 = *(int **)(param_1 + 0xc);
  while( true ) {
    if ((int *)(param_1 + 0xc) == piVar3) {
      return 0;
    }
    iVar1 = (int)(piVar3 + -4);
    if ((piVar3[0xdd] != 4) && (param_4 == piVar3[0x11] && param_3 == piVar3[0x10])) break;
    piVar3 = (int *)*piVar3;
  }
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = scsi_device_get(iVar1);
  if (iVar2 == 0) {
    return iVar1;
  }
  return 0;
}
