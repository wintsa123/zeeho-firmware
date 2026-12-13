// 功能：功能未能确认；可见对 splus_pps::Subscriber::self 的调用。
// 名称：stop
// 地址：0x12702
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::stop() */

void splus_detector::DeviceDetectorImpl::stop(void)

{
  int *piVar1;

  piVar1 = (int *)splus_pps::Subscriber::self();
                    /* WARNING: Could not recover jumptable at 0x00012710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 4))();
  return;
}
