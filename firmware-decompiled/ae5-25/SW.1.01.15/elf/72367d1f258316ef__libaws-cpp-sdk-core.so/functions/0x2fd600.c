// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
// 地址：0x2fd600
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::
MakeShared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
          (Aws *this,char *param_1,vector *param_2,int *param_3)

{
  MakeShared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
            (this,param_1,param_2,param_3);
  return;
}
