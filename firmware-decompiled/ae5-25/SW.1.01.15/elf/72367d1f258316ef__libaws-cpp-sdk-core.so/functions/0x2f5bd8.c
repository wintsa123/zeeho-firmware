// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Auth::GeneralHTTPCredentialsProvider,std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x2f5bd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Auth::GeneralHTTPCredentialsProvider,std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
               (allocator *param_1,string *param_2,string *param_3,string *param_4,string *param_5)

{
  allocate_shared<Aws::Auth::GeneralHTTPCredentialsProvider,std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            (param_1,param_2,param_3,param_4,param_5);
  return;
}
