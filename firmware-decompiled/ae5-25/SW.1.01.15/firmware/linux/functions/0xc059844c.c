// 功能：功能未能确认；可见对 scsi_handle_queue_ramp_up、scsi_check_sense 的调用。
// 名称：scsi_decide_disposition
// 地址：0xc059844c
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_decide_disposition(int *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  iVar1 = *param_1;
  uVar2 = *(uint *)(iVar1 + 900);
  bVar3 = 3 < uVar2;
  if (uVar2 != 4) {
    bVar3 = uVar2 != 6;
  }
  if (!bVar3 || (uVar2 == 4 || uVar2 == 7)) {
    return 0x2002;
  }
  uVar2 = param_1[0x30];
  switch((uVar2 & 0xffffff) >> 0x10) {
  case 0:
    if ((uVar2 & 0xff00) != 0) {
      return 0x2003;
    }
    switch((uVar2 & 0xff) >> 1) {
    case 0:
      if (*(char *)param_1[0x19] == -0x60) {
        *(byte *)(*(int *)(iVar1 + 0x9c) + 0x15c) = *(byte *)(*(int *)(iVar1 + 0x9c) + 0x15c) & 0xef
        ;
        iVar1 = *param_1;
      }
      scsi_handle_queue_ramp_up(iVar1);
      return 0x2002;
    case 1:
      iVar1 = scsi_check_sense(param_1);
      if (iVar1 != 0x2001) {
        return iVar1;
      }
      break;
    case 2:
    case 8:
    case 10:
    case 0x11:
    case 0x18:
      goto switchD_c059846c_caseD_1;
    default:
      goto switchD_c059846c_caseD_9;
    case 4:
      goto switchD_c059846c_caseD_d;
    case 0xc:
switchD_c05984d4_caseD_c:
      sdev_prefix_printk(&DAT_c074e7f8,iVar1,0,"reservation conflict\n");
      param_1[0x30] = param_1[0x30] & 0xff00ffffU | 0x110000;
      return 0x2002;
    case 0x14:
      scsi_handle_queue_full();
      return 0x2006;
    case 0x20:
      break;
    }
    break;
  case 1:
  case 4:
  case 8:
  case 0xf:
    goto switchD_c059846c_caseD_1;
  case 2:
  case 6:
  case 0xb:
  case 0xe:
    break;
  case 3:
    if (*(char *)param_1[0x19] == '\x12' || *(char *)param_1[0x19] == '\0') {
      return 0x2002;
    }
    return 0x2003;
  case 5:
    if (param_1[0x11] << 0x1e < 0) {
      param_1[0x30] = uVar2 & 0xff00ffff | 0x30000;
      return 0x2002;
    }
    return 0x2002;
  case 7:
    if (((uVar2 & 0xff00) == 0) && ((uVar2 & 0xff) >> 1 == 0xc)) goto switchD_c05984d4_caseD_c;
    break;
  default:
switchD_c059846c_caseD_9:
    return 0x2003;
  case 10:
    param_1[0x30] = uVar2 & 0xff00ffff;
    return 0x2002;
  case 0xc:
    goto switchD_c059846c_caseD_c;
  case 0xd:
switchD_c059846c_caseD_d:
    return 0x2006;
  }
  iVar1 = param_1[0x14];
  param_1[0x14] = iVar1 + 1;
  if ((iVar1 + 1 <= param_1[0x15]) && (iVar1 = scsi_noretry_cmd(param_1), iVar1 == 0)) {
switchD_c059846c_caseD_c:
    return 0x2001;
  }
switchD_c059846c_caseD_1:
  return 0x2002;
}
