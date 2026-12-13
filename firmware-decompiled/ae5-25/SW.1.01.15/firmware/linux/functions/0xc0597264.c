// 功能：功能未能确认；SCSI的检查路径（scsi_check_sense），调用 scsi_normalize_sense、sdev_prefix_printk、_set_bit。
// 名称：scsi_check_sense
// 地址：0xc0597264
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_check_sense(int *param_1)

{
  int iVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  byte bStack_20;
  char cStack_1f;
  byte bStack_1e;
  char cStack_1d;
  byte bStack_19;

  iVar4 = *param_1;
  iVar1 = scsi_normalize_sense(param_1[0x23],0x60,&bStack_20);
  if (iVar1 == 0) {
    return 0x2003;
  }
  if (cStack_1f != '\x06') goto joined_r0xc059728c;
  if (bStack_1e == 0x3f) {
    if (cStack_1d == '\x03') {
      sdev_prefix_printk(&DAT_c0758dc4,iVar4,0,"Inquiry data has changed");
      if (bStack_1e == 0x38) {
        if (cStack_1d != '\a') {
          cVar5 = '\x02';
          goto LAB_c059731e;
        }
        goto LAB_c059745a;
      }
      cVar5 = '\x02';
LAB_c0597562:
      if (bStack_1e != 0x2a) goto LAB_c059731e;
      goto LAB_c05972ea;
    }
    if (cStack_1d != '\x0e') {
      sdev_prefix_printk(&DAT_c0758dc4,iVar4,0,
                         "Warning! Received an indication that the operating parameters on this target have changed. The Linux SCSI layer does not automatically adjust these parameters.\n"
                        );
      goto LAB_c05972dc;
    }
    *(byte *)(*(int *)(iVar4 + 0x9c) + 0x15c) = *(byte *)(*(int *)(iVar4 + 0x9c) + 0x15c) | 0x10;
    sdev_prefix_printk(&DAT_c0758dc4,iVar4,0,
                       "Warning! Received an indication that the LUN assignments on this target have changed. The Linux SCSI layer does not automatically remap LUN assignments.\n"
                      );
    cVar5 = '\x06';
    if (bStack_1e != 0x38) goto LAB_c0597562;
    if (cStack_1d == '\a') goto LAB_c059745a;
LAB_c059731e:
    _set_bit(cVar5,iVar4 + 0xb8);
    queue_work_on(1,0,iVar4 + 0xc4);
  }
  else {
LAB_c05972dc:
    if (bStack_1e == 0x38) {
      if (cStack_1d == '\a') {
LAB_c059745a:
        sdev_prefix_printk(&DAT_c0758dc4,iVar4,0,
                           "Warning! Received an indication that the LUN reached a thin provisioning soft threshold.\n"
                          );
        if (bStack_1e != 0x2a) {
          cVar5 = '\x04';
          goto LAB_c059731e;
        }
        cVar5 = '\x04';
        goto LAB_c05972ea;
      }
    }
    else if (bStack_1e == 0x2a) {
      cVar5 = '\b';
LAB_c05972ea:
      if (cStack_1d == '\x01') {
        sdev_prefix_printk(&DAT_c0758dc4,iVar4,0,"Mode parameters changed");
        cVar5 = '\x05';
      }
      else if (cStack_1d == '\x06') {
        sdev_prefix_printk(&DAT_c0758dc4,iVar4,0,"Asymmetric access state changed");
        cVar5 = '\a';
      }
      else if (cStack_1d == '\t') {
        sdev_prefix_printk(&DAT_c0758dc4,iVar4,0,"Capacity data has changed");
        cVar5 = '\x03';
      }
      else {
        sdev_prefix_printk(&DAT_c0758dc4,iVar4,0,"Parameters changed");
        if (cVar5 == '\b') goto joined_r0xc059728c;
      }
      goto LAB_c059731e;
    }
  }
joined_r0xc059728c:
  if ((0x6f < bStack_20) && ((int)((uint)bStack_20 << 0x1f) < 0)) {
    return 0x2001;
  }
  if (((*(int *)(iVar4 + 0x378) != 0) &&
      (pcVar3 = *(code **)(*(int *)(iVar4 + 0x378) + 0x10), pcVar3 != (code *)0x0)) &&
     (iVar1 = (*pcVar3)(iVar4,&bStack_20), iVar1 != 0x2008)) {
    return iVar1;
  }
  if ((*(char *)param_1[0x19] == '\0') && (param_1[0x24] != -0x3fa6925b)) {
    return 0x2002;
  }
  if (bStack_20 == 0x70) {
    bVar2 = *(byte *)(param_1[0x23] + 2);
joined_r0xc059744c:
    if ((bVar2 & 0xe0) != 0) {
      return 0x2002;
    }
  }
  else if ((3 < bStack_19) && (*(char *)(param_1[0x23] + 8) == '\x04')) {
    bVar2 = *(byte *)(param_1[0x23] + 0xb);
    goto joined_r0xc059744c;
  }
  switch(cStack_1f) {
  case '\x02':
  case '\x06':
    iVar1 = *param_1;
    if ((int)((uint)*(byte *)(iVar1 + 0xa9) << 0x19) < 0) {
      if ((bStack_1e == 0x28) && (cStack_1d == '\0')) {
        return 0x2002;
      }
      *(byte *)(iVar1 + 0xa9) = *(byte *)(iVar1 + 0xa9) & 0xbf;
      return 0x2001;
    }
    if (((*(byte *)(*(int *)(iVar1 + 0x9c) + 0x15c) & 0x10) == 0) || (bStack_1e != 0x3f)) {
      if (bStack_1e != 4) {
        return 0x2002;
      }
      if (cStack_1d != '\x01') {
        if (-1 < (int)((uint)*(byte *)(iVar1 + 0xab) << 0x1d)) {
          return 0x2002;
        }
        if (cStack_1d == '\x02') {
          return 0x2003;
        }
        return 0x2002;
      }
    }
    else if (cStack_1d != '\x0e') {
      return 0x2002;
    }
    break;
  case '\x03':
    bVar6 = 0x10 < bStack_1e;
    if (bStack_1e != 0x11) {
      bVar6 = bStack_1e != 0x13;
    }
    if (!bVar6 || (bStack_1e == 0x11 || bStack_1e == 0x14)) {
      param_1[0x30] = param_1[0x30] & 0xff00ffffU | 0x130000;
      return 0x2002;
    }
    break;
  case '\x04':
    if ((int)((uint)*(byte *)(*param_1 + 0xac) << 0x1e) < 0) {
      return 0x2006;
    }
    param_1[0x30] = param_1[0x30] & 0xff00ffffU | 0x100000;
  case '\x05':
    bVar2 = bStack_1e & 0xfd;
    bVar6 = 0x23 < bVar2;
    if (bVar2 != 0x24) {
      bVar6 = bStack_1e != 0x20;
    }
    if (bVar6 && (bVar2 != 0x24 && bStack_1e != 0x21)) {
switchD_c059736c_caseD_9:
      return 0x2002;
    }
  case '\b':
  case '\n':
  case '\r':
  case '\x0e':
switchD_c059736c_caseD_8:
    param_1[0x30] = param_1[0x30] & 0xff00ffffU | 0x100000;
    return 0x2002;
  case '\a':
    if ((bStack_1e == 0x27) && (cStack_1d == '\a')) {
      param_1[0x30] = param_1[0x30] & 0xff00ffffU | 0x120000;
      return 0x2002;
    }
    goto switchD_c059736c_caseD_8;
  default:
    goto switchD_c059736c_caseD_9;
  case '\v':
    if (bStack_1e == 0x10) {
      return 0x2002;
    }
  }
  return 0x2001;
}
