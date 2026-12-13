// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
// 地址：0x2e9dc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AWSAuthEventStreamV4Signer>::
construct<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
          (new_allocator<Aws::Client::AWSAuthEventStreamV4Signer> *this,
          AWSAuthEventStreamV4Signer *param_1,shared_ptr *param_2,char **param_3,string *param_4)

{
  construct<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
            (this,param_1,param_2,param_3,param_4);
  return;
}
