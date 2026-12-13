// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
// 地址：0x2fad38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
               (allocator *param_1,vector *param_2,int *param_3)

{
  allocate_shared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
            (param_1,param_2,param_3);
  return;
}
