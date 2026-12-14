// 功能：实现 self：初始化全局对象并登记析构回调；调用 splus_detector::DeviceDetector::self、DataMemoryBarrier、__cxa_guard_acquire、DeviceDetectorImpl::DeviceDetectorImpl、__cxa_guard_release，操作全局量 DAT_00024108、DAT_0002410c，根据条件分支处理，返回处理结果。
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
