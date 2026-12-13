// 功能：功能未能确认；可见对 scsi_is_target_device、device_for_each_child 的调用。
// 名称：scsi_target_unblock
// 地址：0xc05997d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_target_unblock(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_c;

  uStack_c = param_2;
  iVar1 = scsi_is_target_device();
  if (iVar1 == 0) {
    device_for_each_child(param_1,&uStack_c,0xc0599ed5);
    return;
  }
  starget_for_each_device(param_1 + -0x18,&uStack_c,0xc05997c9);
  return;
}
