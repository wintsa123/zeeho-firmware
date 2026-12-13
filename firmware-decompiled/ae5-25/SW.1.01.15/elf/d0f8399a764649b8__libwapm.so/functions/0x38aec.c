// 功能：构造 CriticalSectionScoped 对象。
// 名称：CriticalSectionScoped
// 地址：0x38aec
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CriticalSectionScoped::CriticalSectionScoped(webrtc::CriticalSectionWrapper&) */

CriticalSectionScoped * __thiscall
webrtc::CriticalSectionScoped::CriticalSectionScoped
          (CriticalSectionScoped *this,CriticalSectionWrapper *param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)param_1 + 8);
  *(CriticalSectionWrapper **)this = param_1;
  (*pcVar1)(param_1);
  return this;
}
