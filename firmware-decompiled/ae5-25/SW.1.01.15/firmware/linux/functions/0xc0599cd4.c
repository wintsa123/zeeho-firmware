// 功能：功能未能确认；SCSI的初始化路径（scsi_init_io），调用 warn_slowpath_null、scsi_init_sgtable、scsi_release_buffers。
// 名称：scsi_init_io
// 地址：0xc0599cd4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int scsi_init_io(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = param_1[0x22];
  iVar5 = *param_1;
  iVar4 = *(int *)(iVar2 + 0x1c);
  if (*(short *)(iVar2 + 0x90) == 0) {
    iVar3 = -0x16;
    if (DAT_c08347f5 == '\0') {
      iVar3 = -0x16;
      DAT_c08347f5 = '\x01';
      warn_slowpath_null("drivers/scsi/scsi_lib.c",0x40a);
    }
  }
  else {
    iVar1 = scsi_init_sgtable(iVar2,param_1 + 0x1a);
    if (iVar1 != 0) {
joined_r0xc0599d1a:
      if (iVar4 == 0) {
        scsi_release_buffers();
        *(undefined4 *)(param_1[0x22] + 0x94) = 0;
        scsi_put_command(param_1);
        put_device(iVar5 + 0xe8);
        return iVar1;
      }
      scsi_mq_free_sgtables(param_1);
      return iVar1;
    }
    iVar1 = *(int *)(iVar2 + 0xe4);
    iVar3 = 0;
    if (iVar1 != 0) {
      if (*(int *)(*(int *)(iVar2 + 0x18) + 0x6c) == 0) {
        iVar1 = kmem_cache_alloc(_DAT_c08498a0,0x2088020);
        if (iVar1 == 0) {
          iVar1 = 2;
          goto joined_r0xc0599d1a;
        }
        *(int *)(*(int *)(iVar2 + 0xe4) + 0x94) = iVar1;
        iVar1 = *(int *)(iVar2 + 0xe4);
      }
      iVar1 = scsi_init_sgtable(iVar1,*(undefined4 *)(iVar1 + 0x94));
      if (iVar1 != 0) goto joined_r0xc0599d1a;
    }
  }
  return iVar3;
}
