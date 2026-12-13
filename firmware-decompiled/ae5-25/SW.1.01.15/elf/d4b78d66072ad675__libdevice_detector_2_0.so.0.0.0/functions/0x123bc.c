// 功能：通过过程链接表转发对 splus_shared_ptr::sp::putRef 的调用。
// 名称：putRef
// 地址：0x123bc
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

void splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>::putRef(void)

{
  putRef();
  return;
}
