// 功能：实现 InitializeHandle：中止执行流程或报告断言失败；调用 webrtc::EchoControlMobileImpl::InitializeHandle、__assert_fail、WebRtcAecm_Init、EchoControlMobile::echo_path_size_bytes、WebRtcAecm_InitEchoPath，使用字符串 "handle != NULL"，并访问全局量 LAB_000396a8，根据条件分支处理。
// 名称：InitializeHandle
// 地址：0x3967a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::InitializeHandle(void*) const */

undefined4 __thiscall
webrtc::EchoControlMobileImpl::InitializeHandle(EchoControlMobileImpl *this,void *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/echo_control_mobile_impl.cc",0x114,
                  "virtual int webrtc::EchoControlMobileImpl::InitializeHandle(void*) const");
  }
  uVar1 = (**(code **)(**(int **)(this + 0x20) + 0x1c))();
  iVar2 = WebRtcAecm_Init(param_1,uVar1);
  if (iVar2 != 0) {
LAB_000396a8:
                    /* WARNING: Could not recover jumptable at 0x000396b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)this + 0x44))(this,param_1);
    return uVar1;
  }
  iVar2 = *(int *)(this + 0x2c);
  if (iVar2 != 0) {
    uVar1 = EchoControlMobile::echo_path_size_bytes();
    iVar2 = WebRtcAecm_InitEchoPath(param_1,iVar2,uVar1);
    if (iVar2 != 0) goto LAB_000396a8;
  }
  return 0;
}
