// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x15c1cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>>::
     construct<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
               (allocator *param_1,SimpleCredentialsProvider *param_2,string *param_3,
               string *param_4,string *param_5)

{
  construct<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            (param_1,param_2,param_3,param_4,param_5);
  return;
}
