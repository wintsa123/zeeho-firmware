// 功能：功能未能确认；可见对 reference_count::dec 的调用。
// 名称：putRef
// 地址：0x12902
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>::putRef() */

void splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>::putRef(void)

{
  int *in_r0;
  int in_r1;

  if ((*in_r0 != 0) && (reference_count::dec(), in_r0 == (int *)0x0)) {
    if (in_r1 == 0) {
      if (pvRam00000000 != (void *)0x0) {
        operator_delete(pvRam00000000,8);
      }
      pvRam00000000 = (void *)0x0;
    }
    if (piRam00000004 != (int *)0x0) {
      (**(code **)(*piRam00000004 + 0xc))();
    }
    piRam00000004 = (int *)0x0;
  }
  return;
}
