// 功能：调用 operator_new 分配对象存储空间。
// 名称：CreateCriticalSection
// 地址：0x41524
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CriticalSectionWrapper::CreateCriticalSection() */

CriticalSectionPosix * webrtc::CriticalSectionWrapper::CreateCriticalSection(void)

{
  CriticalSectionPosix *this;

  this = operator_new(0x1c);
  CriticalSectionPosix::CriticalSectionPosix(this);
  return this;
}
