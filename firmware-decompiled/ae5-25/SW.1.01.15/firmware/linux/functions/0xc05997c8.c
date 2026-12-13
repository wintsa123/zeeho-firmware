// 功能：将调用转交给 scsi_internal_device_unblock。
// 名称：device_unblock
// 地址：0xc05997c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_unblock(undefined4 param_1,undefined4 *param_2)

{
  scsi_internal_device_unblock(param_1,*param_2);
  return;
}
