// 功能：功能未能确认；SCSI的附加路径（scsi_attach_vpd），调用 __kmalloc、scsi_vpd_inquiry、mutex_lock。
// 名称：scsi_attach_vpd
// 地址：0xc0595aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_attach_vpd(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;

  if ((-1 < (int)((uint)*(byte *)(param_1 + 0xaa) << 0x18)) &&
     ((*(byte *)(param_1 + 0x65) < 5 || ((int)((uint)*(byte *)(param_1 + 0xaa) << 0x19) < 0)))) {
    return;
  }
  iVar6 = 0xff;
  while( true ) {
    iVar3 = __kmalloc(iVar6,0x24000c0);
    if (iVar3 == 0) {
      return;
    }
    iVar4 = scsi_vpd_inquiry(param_1,iVar3,0,iVar6);
    if (iVar4 < 0) goto LAB_c0595af6;
    if (iVar4 <= iVar6) break;
    kfree(iVar3);
    iVar6 = iVar4;
  }
  if (iVar4 < 5) {
    kfree(iVar3);
    return;
  }
  bVar2 = false;
  pcVar5 = (char *)(iVar3 + 3);
  bVar1 = false;
  do {
    pcVar5 = pcVar5 + 1;
    if (*pcVar5 == -0x80) {
      bVar1 = true;
    }
    else if (*pcVar5 == -0x7d) {
      bVar2 = true;
    }
  } while (pcVar5 != (char *)(iVar4 + iVar3 + -1));
  kfree(iVar3);
  if (bVar1) {
    iVar6 = 0xff;
    while( true ) {
      iVar3 = __kmalloc(iVar6,0x24000c0);
      if (iVar3 == 0) {
        return;
      }
      iVar4 = scsi_vpd_inquiry(param_1,iVar3,0x80,iVar6);
      if (iVar4 < 0) goto LAB_c0595af6;
      if (iVar4 <= iVar6) break;
      kfree(iVar3);
      iVar6 = iVar4;
    }
    mutex_lock(param_1 + 0x68);
    *(int *)(param_1 + 0x90) = iVar4;
    iVar6 = *(int *)(param_1 + 0x94);
    *(int *)(param_1 + 0x94) = iVar3;
    mutex_unlock(param_1 + 0x68);
    synchronize_sched();
    if (iVar6 != 0) {
      kfree(iVar6);
    }
  }
  if (!bVar2) {
    return;
  }
  iVar6 = 0xff;
  while( true ) {
    iVar3 = __kmalloc(iVar6,0x24000c0);
    if (iVar3 == 0) {
      return;
    }
    iVar4 = scsi_vpd_inquiry(param_1,iVar3,0x83,iVar6);
    if (iVar4 < 0) goto LAB_c0595af6;
    if (iVar4 <= iVar6) break;
    kfree(iVar3);
    iVar6 = iVar4;
  }
  mutex_lock(param_1 + 0x68);
  *(int *)(param_1 + 0x88) = iVar4;
  iVar6 = *(int *)(param_1 + 0x8c);
  *(int *)(param_1 + 0x8c) = iVar3;
  mutex_unlock(param_1 + 0x68);
  synchronize_sched();
  if (iVar6 == 0) {
    return;
  }
  iVar3 = iVar6;
LAB_c0595af6:
  kfree(iVar3);
  return;
}
