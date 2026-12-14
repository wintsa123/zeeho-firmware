// 功能：实现 usbmuxd_save_pair_record：设置、写入或发送数据；操作全局量 LAB_00011854。
// 名称：usbmuxd_save_pair_record
// 地址：0x14504
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

void usbmuxd_save_pair_record(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_00011854)(param_1,0,param_2,param_3);
  return;
}
