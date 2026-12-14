// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 splus_detector::DeviceDetectorImpl::start、splus_pps::Subscriber::self，返回处理结果。
// 名称：start
// 地址：0x12712
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::start() */

void splus_detector::DeviceDetectorImpl::start(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)splus_pps::Subscriber::self();
                    /* WARNING: Could not recover jumptable at 0x00012720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)();
  return;
}
