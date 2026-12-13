// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Http::ServiceSpecificParameters>,Aws::Http::ServiceSpecificParameters&>
// 地址：0x2f61d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Http::ServiceSpecificParameters,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Http::ServiceSpecificParameters>,
   Aws::Http::ServiceSpecificParameters&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Http::ServiceSpecificParameters>
   >, Aws::Http::ServiceSpecificParameters&) */

__shared_ptr<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Http::ServiceSpecificParameters>,Aws::Http::ServiceSpecificParameters&>
          (__shared_ptr<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3)

{
  ServiceSpecificParameters *pSVar1;

  *(undefined4 *)this = 0;
  pSVar1 = forward<Aws::Http::ServiceSpecificParameters&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,Aws::Http::ServiceSpecificParameters&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,pSVar1);
  _M_enable_shared_from_this_with<Aws::Http::ServiceSpecificParameters,Aws::Http::ServiceSpecificParameters>
            ((ServiceSpecificParameters *)this);
  return this;
}
