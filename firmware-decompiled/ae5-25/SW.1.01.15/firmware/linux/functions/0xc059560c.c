// 功能：功能未能确认；可见对 scsi_is_host_device、__scsi_iterate_devices 的调用。
// 名称：starget_for_each_device
// 地址：0xc059560c
// 组件：Linux
// 反编译器：Ghidra 12.2

void starget_for_each_device(int param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)(param_1 + 0x18);
  do {
    iVar1 = scsi_is_host_device(piVar2);
    if (iVar1 != 0) {
      piVar3 = piVar2 + -0x4c;
      break;
    }
    piVar2 = (int *)*piVar2;
    piVar3 = (int *)0x0;
  } while (piVar2 != (int *)0x0);
  iVar1 = __scsi_iterate_devices(piVar3,0);
  do {
    if (iVar1 == 0) {
      return;
    }
    while ((*(int *)(iVar1 + 0x48) != *(int *)(param_1 + 0x154) ||
           (*(int *)(iVar1 + 0x44) != *(int *)(param_1 + 0x158)))) {
      iVar1 = __scsi_iterate_devices(piVar3,iVar1);
      if (iVar1 == 0) {
        return;
      }
    }
    (*param_3)(iVar1,param_2);
    iVar1 = __scsi_iterate_devices(piVar3,iVar1);
  } while( true );
}
