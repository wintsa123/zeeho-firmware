// 功能：Atomic32Wrapper：执行赋值操作。
// 名称：operator=
// 地址：0x41194
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Atomic32Wrapper::TEMPNAMEPLACEHOLDERVALUE(webrtc::Atomic32Wrapper const&) */

void __thiscall webrtc::Atomic32Wrapper::operator=(Atomic32Wrapper *this,Atomic32Wrapper *param_1)

{
  if (this != param_1) {
    **(undefined4 **)(*(int *)this + 4) = **(undefined4 **)(*(int *)param_1 + 4);
  }
  return;
}
