// 功能：将调用转交给 get_version。
// 名称：get_version
// 地址：0x393d6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::EchoControlMobileImpl::get_version(char*, int) const */

void __thiscall
webrtc::EchoControlMobileImpl::get_version(EchoControlMobileImpl *this,char *param_1,int param_2)

{
  get_version((char *)(this + -4),(int)param_1);
  return;
}
