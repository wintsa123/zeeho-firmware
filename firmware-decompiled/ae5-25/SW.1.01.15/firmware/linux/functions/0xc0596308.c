// 功能：将调用转交给 put_device。
// 名称：scsi_host_put
// 地址：0xc0596308
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_host_put(int param_1)

{
  put_device(param_1 + 0x130);
  return;
}
