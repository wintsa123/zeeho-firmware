// 功能：通过过程链接表转发对 std::static_pointer_cast 的调用。
// 名称：static_pointer_cast<Aws::Crt::Auth::CredentialsProvider_const,Aws::Crt::Auth::ICredentialsProvider_const>
// 地址：0x30b8c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     static_pointer_cast<Aws::Crt::Auth::CredentialsProvider_const,Aws::Crt::Auth::ICredentialsProvider_const>
               (shared_ptr *param_1)

{
  static_pointer_cast<Aws::Crt::Auth::CredentialsProvider_const,Aws::Crt::Auth::ICredentialsProvider_const>
            (param_1);
  return;
}
