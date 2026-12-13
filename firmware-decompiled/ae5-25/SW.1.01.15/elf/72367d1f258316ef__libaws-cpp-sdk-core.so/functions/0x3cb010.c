// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
// 地址：0x3cb010
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&,
   int>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
   >, std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&, int&&) */

__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,(__gnu_cxx::_Lock_policy)2> *
__thiscall
std::__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
          (__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,(__gnu_cxx::_Lock_policy)2>
           *this,undefined4 param_2,type *param_3,type *param_4)

{
  vector *pvVar1;
  int *piVar2;

  *(undefined4 *)this = 0;
  pvVar1 = forward<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>(param_3)
  ;
  piVar2 = forward<int>(param_4);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,pvVar1,piVar2);
  _M_enable_shared_from_this_with<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
            ((SpecifiedRetryableErrorsRetryStrategy *)this);
  return this;
}
