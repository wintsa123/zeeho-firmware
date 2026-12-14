// 功能：实现 GetHandleError：中止执行流程或报告断言失败；调用 webrtc::EchoControlMobileImpl::GetHandleError、__assert_fail、WebRtcAecm_get_error_code，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。
// 名称：GetHandleError
// 地址：0x39456
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::GetHandleError(void*) const */

undefined4 __thiscall
webrtc::EchoControlMobileImpl::GetHandleError(EchoControlMobileImpl *this,void *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/echo_control_mobile_impl.cc",0x132,
                  "virtual int webrtc::EchoControlMobileImpl::GetHandleError(void*) const");
  }
  iVar1 = WebRtcAecm_get_error_code(param_1);
  if (iVar1 == 0x2ee4) {
    uVar2 = 0xfffffffa;
  }
  else if (iVar1 < 0x2ee5) {
    if (iVar1 == 0x2ee1) {
      uVar2 = 0xfffffffc;
    }
    else if (iVar1 == 0x2ee3) {
      uVar2 = 0xfffffffb;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else if (iVar1 == 0x2f44) {
    uVar2 = 0xfffffff3;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
