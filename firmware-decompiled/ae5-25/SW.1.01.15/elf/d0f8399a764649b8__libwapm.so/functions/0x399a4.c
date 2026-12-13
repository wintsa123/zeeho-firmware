// 功能：将调用转交给 get_version。
// 名称：get_version
// 地址：0x399a4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::GainControlImpl::get_version(char*, int) const */

void __thiscall
webrtc::GainControlImpl::get_version(GainControlImpl *this,char *param_1,int param_2)

{
  get_version((char *)(this + -4),(int)param_1);
  return;
}
