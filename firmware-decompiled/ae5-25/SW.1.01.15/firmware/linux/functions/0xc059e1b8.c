// 功能：功能未能确认；SCSI的添加路径（scsi_sysfs_add_host），调用 device_create_file、transport_setup_device、transport_add_device。
// 名称：scsi_sysfs_add_host
// 地址：0xc059e1b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_sysfs_add_host(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(*(int *)(param_1 + 0x4c) + 0x94);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    iVar3 = 4;
    do {
      iVar1 = device_create_file(param_1 + 0x268);
      if (iVar1 != 0) {
        return iVar1;
      }
      piVar2 = (int *)(*(int *)(*(int *)(param_1 + 0x4c) + 0x94) + iVar3);
      iVar3 = iVar3 + 4;
    } while (*piVar2 != 0);
  }
  param_1 = param_1 + 0x130;
  transport_setup_device(param_1);
  transport_add_device(param_1);
  transport_configure_device(param_1);
  return 0;
}
