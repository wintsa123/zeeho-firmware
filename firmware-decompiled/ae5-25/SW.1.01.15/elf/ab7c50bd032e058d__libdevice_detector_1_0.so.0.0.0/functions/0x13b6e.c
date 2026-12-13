// 功能：构造 DeviceDetector 对象。
// 名称：DeviceDetector
// 地址：0x13b6e
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013ad2) */
/* WARNING: Removing unreachable block (ram,0x00013a06) */
/* accessory::DeviceDetector::DeviceDetector() */

DeviceDetector * __thiscall accessory::DeviceDetector::DeviceDetector(DeviceDetector *this)

{
  int iVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x5c));
  *(undefined4 *)this = 0x26e9c;
  *(undefined4 *)(this + 0x5c) = 0x26ec0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 4),8,0);
  *(undefined ***)(this + 4) = &PTR__SortedVector_00026dfc;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x18),8,0);
  *(undefined ***)(this + 0x18) = &PTR__SortedVector_00026e28;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x2c),4,0);
  *(undefined ***)(this + 0x2c) = &PTR__SortedVector_00026e54;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x40),(pthread_mutexattr_t *)0x0);
  android::VectorImpl::clear();
  android::VectorImpl::clear();
  android::VectorImpl::clear();
  iVar1 = TransferDetectorCreate(0);
  *(int *)(this + 0x58) = iVar1;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mDetector","src/DeviceDetector.cpp",0x4c,
                  "accessory::DeviceDetector::DeviceDetector()");
  }
  TransferDetectorSetCallback(iVar1,&LAB_00013dfc_1,this);
  TransferDetectorStart(*(undefined4 *)(this + 0x58));
  return this;
}
