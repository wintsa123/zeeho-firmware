// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：InitializeHandle
// 地址：0x3a58e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::LevelEstimatorImpl::InitializeHandle(void*) const */

void __thiscall webrtc::LevelEstimatorImpl::InitializeHandle(LevelEstimatorImpl *this,void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/level_estimator_impl.cc",0x98,
                  "virtual int webrtc::LevelEstimatorImpl::InitializeHandle(void*) const");
  }
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 8) = 0;
  return;
}
