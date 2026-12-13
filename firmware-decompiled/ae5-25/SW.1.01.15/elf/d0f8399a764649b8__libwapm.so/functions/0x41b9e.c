// 功能：功能未能确认；可见对 RWLockWrapperGeneric::RWLockWrapperGeneric、RWLockWrapperGeneric::Init 的调用。
// 名称：CreateRWLock
// 地址：0x41b9e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockWrapper::CreateRWLock() */

RWLockWrapperGeneric * webrtc::RWLockWrapper::CreateRWLock(void)

{
  RWLockWrapperGeneric *this;
  int iVar1;

  this = operator_new(0x20);
  RWLockWrapperGeneric::RWLockWrapperGeneric(this);
  iVar1 = RWLockWrapperGeneric::Init();
  if (iVar1 != 0) {
    (**(code **)(*(int *)this + 4))(this);
                    /* WARNING: Subroutine does not return */
    __assert_fail("false","src/system_wrappers/source/rw_lock.cc",0x25,
                  "static webrtc::RWLockWrapper* webrtc::RWLockWrapper::CreateRWLock()");
  }
  return this;
}
