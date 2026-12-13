// 功能：功能未能确认；可见对 DataMemoryBarrier、DeviceDetectorImpl::DeviceDetectorImpl 的调用。
// 名称：self
// 地址：0x12c08
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetector::self() */

undefined * __thiscall splus_detector::DeviceDetector::self(DeviceDetector *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00024108 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    DeviceDetectorImpl::DeviceDetectorImpl((DeviceDetectorImpl *)&DAT_0002410c);
    __cxa_guard_release(&DAT_00024108);
    __aeabi_atexit(&DAT_0002410c,DeviceDetectorImpl::~DeviceDetectorImpl,&DAT_00024100,
                   DeviceDetectorImpl::~DeviceDetectorImpl,this,
                   DeviceDetectorImpl::~DeviceDetectorImpl);
  }
  return &DAT_0002410c;
}
