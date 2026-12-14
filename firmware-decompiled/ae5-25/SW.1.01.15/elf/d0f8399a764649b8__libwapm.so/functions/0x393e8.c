// 功能：实现 ConfigureHandle：解析输入并执行相应处理流程；调用 webrtc::EchoControlMobileImpl::ConfigureHandle、WebRtcAecm_set_config，根据条件分支处理，返回处理结果。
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
