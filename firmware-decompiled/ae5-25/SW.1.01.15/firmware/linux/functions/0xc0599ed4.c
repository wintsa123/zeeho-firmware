// 功能：功能未能确认；可见对 scsi_is_target_device、starget_for_each_device 的调用。
// 名称：target_unblock
// 地址：0xc0599ed4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 target_unblock(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = scsi_is_target_device();
  if (iVar1 == 0) {
    return 0;
  }
  starget_for_each_device(param_1 + -0x18,param_2,0xc05997c9);
  return 0;
}
