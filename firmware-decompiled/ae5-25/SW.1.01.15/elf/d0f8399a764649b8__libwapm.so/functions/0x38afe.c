// 功能：析构 CriticalSectionScoped 对象。
// 名称：~CriticalSectionScoped
// 地址：0x38afe
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CriticalSectionScoped::~CriticalSectionScoped() */

CriticalSectionScoped * __thiscall
webrtc::CriticalSectionScoped::~CriticalSectionScoped(CriticalSectionScoped *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 0xc))();
  }
  return this;
}
