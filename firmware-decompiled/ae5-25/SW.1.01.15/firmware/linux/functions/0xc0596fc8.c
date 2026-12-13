// 功能：功能未能确认；SCSI的处理路径（scsi_handle_queue_ramp_up），调用 __scsi_iterate_devices、scsi_change_queue_depth。
// 名称：scsi_handle_queue_ramp_up
// 地址：0xc0596fc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_handle_queue_ramp_up(int *param_1)

{
  int iVar1;

  if (((((int)((uint)*(byte *)(*(int *)(*param_1 + 0x4c) + 0x8c) << 0x1f) < 0) &&
       (*(ushort *)(param_1 + 0xc) < *(ushort *)((int)param_1 + 0x32))) &&
      (-1 < -30000 - (param_1[0x10] + param_1[0xf]))) &&
     (-1 < -30000 - (param_1[0xf] + param_1[0xe]))) {
    for (iVar1 = __scsi_iterate_devices(*param_1,0); iVar1 != 0;
        iVar1 = __scsi_iterate_devices(*param_1,iVar1)) {
      if (((*(int *)(iVar1 + 0x48) == param_1[0x12]) && (*(int *)(iVar1 + 0x44) == param_1[0x11]))
         && ((uint)*(ushort *)((int)param_1 + 0x32) != (uint)*(ushort *)(iVar1 + 0x30))) {
        scsi_change_queue_depth(iVar1,*(ushort *)(iVar1 + 0x30) + 1);
        param_1[0x10] = -30000;
      }
    }
  }
  return;
}
