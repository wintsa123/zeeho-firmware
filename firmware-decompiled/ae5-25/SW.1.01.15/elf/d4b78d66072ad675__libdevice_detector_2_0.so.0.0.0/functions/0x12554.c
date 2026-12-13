// 功能：通过过程链接表转发对 splus_detector::DeviceDetectorImpl::attach 的调用。
// 名称：attach
// 地址：0x12554
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall
splus_detector::DeviceDetectorImpl::attach
          (DeviceDetectorImpl *this,int param_1,int param_2,UsbInterface *param_3)

{
  attach(this,param_1,param_2,param_3);
  return;
}
