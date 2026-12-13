// 功能：功能未能确认；SCSI的销毁路径（scsi_destroy_command_freelist），调用 scsi_host_free_command、scsi_put_host_cmd_pool。
// 名称：scsi_destroy_command_freelist
// 地址：0xc05959dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_destroy_command_freelist(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  while (param_1 + 0x14 != iVar2) {
    piVar3 = *(int **)(param_1 + 0x14);
    iVar2 = *piVar3;
    piVar1 = (int *)piVar3[1];
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    scsi_host_free_command(param_1,piVar3 + -1);
    iVar2 = *(int *)(param_1 + 0x14);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  scsi_put_host_cmd_pool(param_1);
  return;
}
