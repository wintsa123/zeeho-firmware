// 功能：通过过程链接表转发对 (*const*std::__addressof(void(*const&)(aws_signable*))) 的调用。
// 名称：(*const*std::__addressof<void(*const)(aws_signable*)>(void(*const&)(aws_signable*)))
// 地址：0x306188
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __const_std____addressof<void(*const)(aws_signable*)>_void__const___aws_signable____
               (aws_signable *param_1)

{
  __const_std____addressof<void(*const)(aws_signable*)>_void__const___aws_signable____(param_1);
  return;
}
