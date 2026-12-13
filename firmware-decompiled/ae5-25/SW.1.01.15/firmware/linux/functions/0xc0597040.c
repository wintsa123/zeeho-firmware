// 功能：功能未能确认；SCSI的处理路径（scsi_handle_queue_full），调用 __scsi_iterate_devices、scsi_track_queue_full。
// 名称：scsi_handle_queue_full
// 地址：0xc0597040
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_handle_queue_full(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (uint)*(byte *)(*(int *)(*param_1 + 0x4c) + 0x8c) << 0x1f;
  if ((-1 < iVar1) || (iVar1 = __scsi_iterate_devices(*param_1,0,param_3,iVar1,param_4), iVar1 == 0)
     ) {
    return;
  }
  do {
    if (*(int *)(iVar1 + 0x48) == param_1[0x12]) {
      if (*(int *)(iVar1 + 0x44) == param_1[0x11]) {
        scsi_track_queue_full(iVar1,*(ushort *)(iVar1 + 0x30) - 1);
      }
    }
    iVar1 = __scsi_iterate_devices(*param_1,iVar1);
  } while (iVar1 != 0);
  return;
}
