// 功能：功能未能确认；SCSI的销毁路径（scsi_target_destroy），调用 scsi_is_host_device、software_udf、transport_destroy_device。
// 名称：scsi_target_destroy
// 地址：0xc059b770
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_target_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = *(int **)(param_1 + 0x18);
  do {
    iVar2 = scsi_is_host_device(piVar3);
    if (iVar2 != 0) {
      piVar4 = piVar3 + -0x4c;
      break;
    }
    piVar3 = (int *)*piVar3;
    piVar4 = (int *)0x0;
  } while (piVar3 != (int *)0x0);
  if (*(int *)(param_1 + 0x174) == 5) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc059b7ce);
    (*pcVar1)();
  }
  *(undefined4 *)(param_1 + 0x174) = 5;
  transport_destroy_device(param_1 + 0x18);
  disableIRQinterrupts();
  if (*(code **)(piVar4[0x13] + 0x40) != (code *)0x0) {
    (**(code **)(piVar4[0x13] + 0x40))(param_1);
  }
  piVar3 = *(int **)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 4);
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *(int *)(param_1 + 4) = param_1 + 4;
  *(int *)(param_1 + 8) = param_1 + 4;
  put_device(param_1 + 0x18,iVar2,piVar3,param_4);
  return;
}
