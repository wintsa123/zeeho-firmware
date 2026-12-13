// 功能：将调用转交给 execute_in_process_context。
// 名称：scsi_device_dev_release
// 地址：0xc059d640
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_device_dev_release(int param_1)

{
  execute_in_process_context(0xc059d655,param_1 + 0x270);
  return;
}
