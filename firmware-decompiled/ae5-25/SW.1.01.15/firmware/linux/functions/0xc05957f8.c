// 功能：功能未能确认；SCSI的归还路径（scsi_put_command），调用 scsi_host_free_command、software_udf。
// 名称：scsi_put_command
// 地址：0xc05957f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_put_command(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;

  disableIRQinterrupts();
  puVar5 = param_1 + 1;
  if (puVar5 != (undefined4 *)param_1[1]) {
    iVar2 = param_1[1];
    piVar3 = (int *)param_1[2];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    param_1[1] = puVar5;
    param_1[2] = puVar5;
    if (-1 < (int)(param_1[5] << 0x1f)) {
      iVar2 = *(int *)*param_1;
      iVar4 = iVar2 + 0x14;
      if ((iVar4 == *(int *)(iVar2 + 0x14)) &&
         (disableIRQinterrupts(), iVar4 == *(int *)(iVar2 + 0x14))) {
        iVar6 = *(int *)(iVar2 + 0x14);
        *(undefined4 **)(iVar6 + 4) = puVar5;
        param_1[1] = iVar6;
        param_1[2] = iVar4;
        *(undefined4 **)(iVar2 + 0x14) = puVar5;
      }
      else if (param_1 != (undefined4 *)0x0) {
        scsi_host_free_command();
        return;
      }
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0595846);
  (*pcVar1)();
}
