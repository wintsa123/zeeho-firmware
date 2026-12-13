// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：DestroyHandle
// 地址：0x3a558
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::LevelEstimatorImpl::DestroyHandle(void*) const */

undefined4 __thiscall
webrtc::LevelEstimatorImpl::DestroyHandle(LevelEstimatorImpl *this,void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/level_estimator_impl.cc",0x91,
                  "virtual int webrtc::LevelEstimatorImpl::DestroyHandle(void*) const");
  }
  operator_delete(param_1,0x10);
  return 0;
}
