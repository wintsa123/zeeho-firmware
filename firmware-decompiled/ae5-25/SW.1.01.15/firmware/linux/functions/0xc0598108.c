// 功能：功能未能确认；SCSI的添加路径（scsi_eh_scmd_add），调用 scsi_host_set_state、wake_up_process。
// 名称：scsi_eh_scmd_add
// 地址：0xc0598108
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_eh_scmd_add(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)*param_1;
  uVar2 = 0;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    disableIRQinterrupts();
    iVar1 = scsi_host_set_state(iVar4,5,param_3,(int *)*param_1,param_4);
    if ((iVar1 == 0) || (iVar1 = scsi_host_set_state(iVar4,6), iVar1 == 0)) {
      if ((*(int *)(iVar4 + 0xa8) != -1) && (*(int *)(iVar4 + 0xac) == 0)) {
        *(undefined4 *)(iVar4 + 0xac) = 0xffff8ad0;
      }
      if ((int)(param_1[0x11] << 0x1e) < 0) {
        param_2 = param_2 & 0xfffffffe;
      }
      param_1[0x11] = param_1[0x11] | param_2;
      piVar3 = *(int **)(iVar4 + 0x38);
      *(undefined4 **)(iVar4 + 0x38) = param_1 + 3;
      param_1[3] = iVar4 + 0x34;
      param_1[4] = piVar3;
      *piVar3 = (int)(param_1 + 3);
      iVar1 = *(int *)(iVar4 + 0x9c) + 1;
      *(int *)(iVar4 + 0x9c) = iVar1;
      if (iVar1 == *(int *)(iVar4 + 0x94)) {
        wake_up_process(*(undefined4 *)(iVar4 + 0x3c));
        uVar2 = 1;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
