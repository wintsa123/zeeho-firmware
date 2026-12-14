// 功能：用标准分配器构造指定可重试错误策略，转发错误名 vector 与最大重试次数给构造函数。
// 名称：allocate_shared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
// 地址：0x3b9b5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
   std::allocate_shared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,
   std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&,
   int>(std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> const&,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&, int&&) */

allocator *
std::
allocate_shared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
          (allocator *param_1,vector *param_2,int *param_3)

{
  vector *pvVar1;
  int *piVar2;
  type *in_r3;

  pvVar1 = forward<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
                     ((type *)param_3);
  piVar2 = forward<int>(in_r3);
  shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::
  shared_ptr<std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
            ((shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> *)param_1,param_2,
             pvVar1,piVar2);
  return param_1;
}
