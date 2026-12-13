// 功能：将调用转交给 put_device。
// 名称：scsi_device_cls_release
// 地址：0xc059d718
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_device_cls_release(int param_1)

{
  put_device(param_1 + -0x138);
  return;
}
