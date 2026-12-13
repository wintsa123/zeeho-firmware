// 功能：功能未能确认；SCSI的复位路径（scsi_ioctl_reset），调用 __get_user_4、scsi_autopm_get_host、scsi_get_command。
// 名称：scsi_ioctl_reset
// 地址：0xc05970dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint scsi_ioctl_reset(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  uint extraout_r2;
  code *pcVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte in_Q;
  undefined1 auStack_100 [176];
  int iStack_50;

  iVar6 = *param_1;
  iVar2 = capable(0x15);
  if ((iVar2 == 0) || (iVar2 = capable(0x11), iVar2 == 0)) {
    return 0xfffffff3;
  }
  uVar3 = __get_user_4(param_2,*(int *)(((uint)auStack_100 & 0xffffe000) + 8) + -1);
  if (uVar3 != 0) {
    return uVar3;
  }
  iVar2 = scsi_autopm_get_host(iVar6);
  if (iVar2 < 0) {
    return 0xfffffffb;
  }
  piVar4 = (int *)scsi_get_command(param_1,0x24000c0);
  cVar9 = '\x01';
  cVar10 = '\0';
  if (piVar4 == (int *)0x0) {
    uVar3 = 0xfffffffb;
    goto LAB_c059720c;
  }
  blk_rq_init(0,auStack_100);
  cVar8 = '\0';
  cVar7 = '\0';
  piVar4[0x22] = (int)auStack_100;
  piVar4[0x24] = -0x3fa69313;
  piVar4[0x19] = iStack_50;
  __memzero(piVar4 + 0x1a,0x14);
  *(undefined2 *)(piVar4 + 0x17) = 0;
  piVar4[0x18] = 0;
  disableIRQinterrupts();
  *(byte *)(iVar6 + 0xe8) = *(byte *)(iVar6 + 0xe8) | 0x40;
  uVar3 = extraout_r2 & 0xfffffeff;
  uVar1 = 0;
  switch(uVar3) {
  case 0:
    break;
  case 1:
    pcVar5 = *(code **)(*(int *)(*(int *)*piVar4 + 0x4c) + 0x20);
    if ((pcVar5 == (code *)0x0) || (iVar2 = (*pcVar5)(piVar4), iVar2 != 0x2002)) {
      if (-1 < (int)(extraout_r2 << 0x17)) goto switchD_c059718a_caseD_4;
      goto switchD_c059718a_default;
    }
    *(byte *)(*piVar4 + 0xa9) = *(byte *)(*piVar4 + 0xa9) & 0x9f | 0x60;
    uVar3 = uVar1;
    break;
  case 2:
    iVar2 = scsi_try_bus_reset(piVar4,extraout_r1,
                               (uint)(byte)(cVar7 << 4 | cVar8 << 3 | cVar9 << 2 | cVar10 << 1 |
                                           in_Q) << 0x1b);
    uVar3 = uVar1;
    if (iVar2 != 0x2002) {
      if (-1 < (int)(extraout_r2 << 0x17)) goto switchD_c059718a_caseD_3;
      goto switchD_c059718a_default;
    }
    break;
  case 3:
switchD_c059718a_caseD_3:
    iVar2 = scsi_try_host_reset(piVar4);
    uVar3 = uVar1;
    if (iVar2 != 0x2002) goto switchD_c059718a_default;
    break;
  case 4:
switchD_c059718a_caseD_4:
    iVar2 = scsi_try_target_reset(piVar4);
    uVar3 = uVar1;
    if (iVar2 != 0x2002) {
      if ((int)(extraout_r2 << 0x17) < 0) goto switchD_c059718a_default;
      iVar2 = scsi_try_bus_reset(piVar4);
      if (iVar2 != 0x2002) goto switchD_c059718a_caseD_3;
    }
    break;
  default:
switchD_c059718a_default:
    uVar3 = 0xfffffffb;
  }
  disableIRQinterrupts();
  *(byte *)(iVar6 + 0xe8) = *(byte *)(iVar6 + 0xe8) & 0xbf;
  __wake_up(iVar6 + 0x44,3,1,0);
  scsi_run_host_queues(iVar6);
  scsi_put_command(piVar4);
LAB_c059720c:
  scsi_autopm_put_host(iVar6);
  return uVar3;
}
