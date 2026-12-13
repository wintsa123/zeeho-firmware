// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
// 地址：0x3e02fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::construct<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&,
   int>(Aws::Client::SpecifiedRetryableErrorsRetryStrategy*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&, int&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::
construct<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
          (new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> *this,
          SpecifiedRetryableErrorsRetryStrategy *param_1,vector *param_2,int *param_3)

{
  vector *pvVar1;
  int *piVar2;
  SpecifiedRetryableErrorsRetryStrategy *this_00;
  long lVar3;

  pvVar1 = std::forward<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
                     ((type *)param_2);
  piVar2 = std::forward<int>((type *)param_3);
  lVar3 = *piVar2;
  this_00 = operator_new(0x18,param_1);
  Aws::Client::SpecifiedRetryableErrorsRetryStrategy::SpecifiedRetryableErrorsRetryStrategy
            (this_00,pvVar1,lVar3,0x19);
  return;
}
