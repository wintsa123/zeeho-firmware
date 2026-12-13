// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：GetUnderlyingHandle
// 地址：0x3edff6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::Credentials::GetUnderlyingHandle() const */

undefined4 __thiscall Aws::Crt::Auth::Credentials::GetUnderlyingHandle(Credentials *this)

{
  return *(undefined4 *)this;
}
