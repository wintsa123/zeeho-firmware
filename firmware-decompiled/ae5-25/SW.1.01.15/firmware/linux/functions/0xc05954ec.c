// 功能：功能未能确认；可见对 disableIRQinterrupts、scsi_device_get 的调用。
// 名称：__scsi_iterate_devices
// 地址：0xc05954ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int __scsi_iterate_devices(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(param_2 + 8);
  if (param_2 == 0) {
    piVar4 = param_1;
  }
  disableIRQinterrupts();
  piVar2 = (int *)*piVar4;
  while (param_1 != piVar2) {
    iVar3 = (int)(piVar2 + -2);
    iVar1 = scsi_device_get(iVar3);
    if (iVar1 == 0) goto LAB_c059551c;
    piVar4 = (int *)*piVar4;
    piVar2 = (int *)*piVar4;
  }
  iVar3 = 0;
LAB_c059551c:
  if (param_2 != 0) {
    scsi_device_put(param_2);
  }
  return iVar3;
}
