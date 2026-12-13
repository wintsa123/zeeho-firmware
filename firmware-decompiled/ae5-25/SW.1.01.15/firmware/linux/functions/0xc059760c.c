// 功能：功能未能确认；SCSI的发送路径（scsi_send_eh_cmnd），调用 scsi_eh_prep_cmnd、jiffies_to_msecs、wait_for_completion_timeout。
// 名称：scsi_send_eh_cmnd
// 地址：0xc059760c
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_send_eh_cmnd(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                     undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uStack_88;
  undefined4 uStack_80;
  undefined4 ****ppppuStack_7c;
  undefined4 ****ppppuStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  byte bStack_68;
  undefined1 uStack_67;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;

  iVar3 = *(int *)*param_1;
  uStack_80 = 0;
  ppppuStack_7c = &ppppuStack_7c;
  uStack_88 = param_4;
  ppppuStack_78 = ppppuStack_7c;
  while( true ) {
    scsi_eh_prep_cmnd(param_1,&iStack_74,param_2,param_3,param_5);
    *(undefined4 **)(iVar3 + 0x40) = &uStack_80;
    param_1[0x24] = -0x3fa6925b;
    iVar1 = (**(code **)(*(int *)(iVar3 + 0x4c) + 0x18))(iVar3,param_1);
    if (iVar1 == 0) break;
    if (uStack_88 < 0xb) {
      iVar1 = 0x2003;
      *(undefined4 *)(iVar3 + 0x40) = 0;
      goto LAB_c0597718;
    }
    param_1[0x19] = iStack_64;
    *(ushort *)(param_1 + 0x17) = (ushort)bStack_68;
    param_1[0x18] = iStack_70;
    param_1[0x1a] = iStack_60;
    param_1[0x1b] = iStack_5c;
    param_1[0x1c] = iStack_58;
    param_1[0x1d] = iStack_54;
    param_1[0x1e] = iStack_50;
    *(undefined4 *)(param_1[0x22] + 0xe4) = uStack_4c;
    param_1[0x30] = iStack_74;
    *(undefined1 *)(param_1 + 0x16) = uStack_67;
    param_1[0x20] = iStack_6c;
    jiffies_to_msecs(10);
    msleep();
    uStack_88 = uStack_88 - 10;
  }
  iVar1 = wait_for_completion_timeout(&uStack_80,param_4);
  *(undefined4 *)(iVar3 + 0x40) = 0;
  if (iVar1 == 0) {
    iVar3 = *(int *)(*(int *)*param_1 + 0x4c);
    if (*(code **)(iVar3 + 0x1c) != (code *)0x0) {
      iVar3 = (**(code **)(iVar3 + 0x1c))(param_1);
      if (iVar3 == 0x2002) goto switchD_c0597780_caseD_3;
      iVar3 = *(int *)(*(int *)*param_1 + 0x4c);
    }
    if ((*(code **)(iVar3 + 0x20) != (code *)0x0) &&
       (iVar3 = (**(code **)(iVar3 + 0x20))(param_1), iVar3 == 0x2002)) {
      iVar1 = 0x2003;
      *(byte *)(*param_1 + 0xa9) = *(byte *)(*param_1 + 0xa9) & 0x9f | 0x60;
      goto LAB_c0597718;
    }
    iVar3 = scsi_try_target_reset(param_1);
    if ((iVar3 != 0x2002) && (iVar3 = scsi_try_bus_reset(param_1), iVar3 != 0x2002)) {
      scsi_try_host_reset(param_1);
    }
    goto switchD_c0597780_caseD_3;
  }
  uVar2 = param_1[0x30];
  if ((uVar2 & 0xffffff) >> 0x10 == 8) {
switchD_c0597780_caseD_1:
    iVar1 = scsi_check_sense(param_1);
    if (iVar1 < 0x2004) {
      if (0x2000 < iVar1) goto LAB_c0597718;
    }
    else if (iVar1 == 0x2006) {
switchD_c0597780_caseD_4:
      iVar1 = 0x2001;
      goto LAB_c0597718;
    }
    goto switchD_c0597780_caseD_3;
  }
  if ((((int)uVar2 >> 0x10 | (int)uVar2 >> 8) & 0xffU) != 0) goto switchD_c0597780_caseD_3;
  switch((uVar2 & 0xff) >> 1) {
  case 0:
    scsi_handle_queue_ramp_up(*param_1);
    iVar1 = 0x2002;
    break;
  case 1:
    goto switchD_c0597780_caseD_1;
  case 2:
  case 8:
  case 10:
  case 0x11:
switchD_c0597780_caseD_2:
    iVar1 = 0x2002;
    break;
  case 4:
    goto switchD_c0597780_caseD_4;
  case 0xc:
    if (*(char *)param_1[0x19] == '\0') goto switchD_c0597780_caseD_2;
  default:
switchD_c0597780_caseD_3:
    iVar1 = 0x2003;
    break;
  case 0x14:
    scsi_handle_queue_full(*param_1);
    iVar1 = 0x2001;
  }
LAB_c0597718:
  param_1[0x18] = iStack_70;
  param_1[0x19] = iStack_64;
  *(ushort *)(param_1 + 0x17) = (ushort)bStack_68;
  param_1[0x1a] = iStack_60;
  param_1[0x1b] = iStack_5c;
  param_1[0x1c] = iStack_58;
  param_1[0x1d] = iStack_54;
  param_1[0x1e] = iStack_50;
  *(undefined4 *)(param_1[0x22] + 0xe4) = uStack_4c;
  param_1[0x30] = iStack_74;
  param_1[0x20] = iStack_6c;
  *(undefined1 *)(param_1 + 0x16) = uStack_67;
  return iVar1;
}
