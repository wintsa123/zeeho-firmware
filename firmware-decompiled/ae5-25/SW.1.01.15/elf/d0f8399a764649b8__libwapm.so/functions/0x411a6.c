// 功能：Atomic32Wrapper：执行赋值操作。
// 名称：operator=
// 地址：0x411a6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Atomic32Wrapper::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall webrtc::Atomic32Wrapper::operator=(Atomic32Wrapper *this,int param_1)

{
  **(int **)(*(int *)this + 4) = param_1;
  return;
}
