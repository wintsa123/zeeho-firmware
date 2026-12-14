// 功能：SCSI 设备注销主体：跳过已关闭设备，将设备状态依次置为取消/离线并注销 bsg 队列、从设备和 transport 层删除，随后清理请求队列、取消工作项、调用主机模板销毁回调并释放 target 引用。
// 名称：__scsi_remove_device
// 地址：0xc059df54
// 组件：Linux
// 反编译器：Ghidra 12.2

void __scsi_remove_device(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  code *pcVar2;
  int *piVar3;

  if (param_1[0xe1] == 4) {
    return;
  }
  piVar3 = param_1 + 0x3a;
  if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x19) < 0) {
    iVar1 = scsi_device_set_state(param_1,3);
    if (iVar1 != 0) {
      return;
    }
    bsg_unregister_queue(param_1[1]);
    device_unregister(param_1 + 0x88);
    transport_remove_device(piVar3);
    device_del(piVar3);
  }
  else {
    put_device(param_1 + 0x88);
  }
  scsi_device_set_state(param_1,4);
  blk_cleanup_queue(param_1[1]);
  cancel_work_sync(param_1 + 0xda);
  pcVar2 = *(code **)(*(int *)(*param_1 + 0x4c) + 0x38);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1);
  }
  transport_destroy_device(piVar3);
  scsi_target_reap(param_1[0x3a] + -0x18);
  put_device(piVar3,extraout_r1,extraout_r2,param_4);
  return;
}
