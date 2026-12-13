// 功能：功能未能确认；可见对 WebRtcAecm_set_config 的调用。
// 名称：ConfigureHandle
// 地址：0x393e8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::ConfigureHandle(void*) const */

void __thiscall
webrtc::EchoControlMobileImpl::ConfigureHandle(EchoControlMobileImpl *this,void *param_1)

{
  undefined2 uVar1;
  undefined4 local_4;

  if (*(uint *)(this + 0x24) < 5) {
    uVar1 = (undefined2)*(uint *)(this + 0x24);
  }
  else {
    uVar1 = 0xffff;
  }
  local_4 = CONCAT22(uVar1,(ushort)(byte)this[0x28]);
  WebRtcAecm_set_config(param_1,local_4);
  return;
}
