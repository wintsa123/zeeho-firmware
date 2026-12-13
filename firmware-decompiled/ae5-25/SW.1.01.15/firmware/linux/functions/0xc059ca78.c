// 功能：功能未能确认；SCSI的添加路径（__scsi_add_device），调用 scsi_alloc_target、scsi_autopm_get_target、mutex_lock。
// 名称：__scsi_add_device
// 地址：0xc059ca78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __scsi_add_device(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uStack_14;

  uStack_14 = 0xffffffed;
  iVar1 = scsi_alloc_target(param_1 + 0x130);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  scsi_autopm_get_target();
  mutex_lock(param_1 + 0x28);
  if (*(char *)(param_1 + 0xe8) < '\0') {
    if (*(int *)(param_1 + 300) != 5 && *(int *)(param_1 + 300) != 2) goto LAB_c059cac8;
  }
  else {
    scsi_complete_async_scans();
    if (*(int *)(param_1 + 300) != 5 && *(int *)(param_1 + 300) != 2) goto LAB_c059cac8;
  }
  iVar2 = scsi_autopm_get_host(param_1);
  if (iVar2 == 0) {
    scsi_probe_and_add_lun
              (iVar1,&uStack_14,in_stack_00000000,in_stack_00000004,0,&uStack_14,1,in_stack_00000008
              );
    scsi_autopm_put_host(param_1);
  }
LAB_c059cac8:
  mutex_unlock(param_1 + 0x28);
  scsi_autopm_put_target(iVar1);
  if (*(int *)(iVar1 + 0x174) == 5) {
                    /* WARNING: Subroutine does not return */
    scsi_target_reap_part_0();
  }
  scsi_target_reap_ref_put(iVar1);
  put_device(iVar1 + 0x18);
  return uStack_14;
}
