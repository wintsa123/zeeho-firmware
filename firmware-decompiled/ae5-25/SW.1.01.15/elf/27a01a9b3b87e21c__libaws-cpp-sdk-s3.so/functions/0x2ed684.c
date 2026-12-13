// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Http::ServiceSpecificParameters>,Aws::Http::ServiceSpecificParameters&>
// 地址：0x2ed684
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr<std::allocator<Aws::Http::ServiceSpecificParameters>,
   Aws::Http::ServiceSpecificParameters&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Http::ServiceSpecificParameters>
   >, Aws::Http::ServiceSpecificParameters&) */

shared_ptr<Aws::Http::ServiceSpecificParameters> * __thiscall
std::shared_ptr<Aws::Http::ServiceSpecificParameters>::
shared_ptr<std::allocator<Aws::Http::ServiceSpecificParameters>,Aws::Http::ServiceSpecificParameters&>
          (shared_ptr<Aws::Http::ServiceSpecificParameters> *this,undefined4 param_2,type *param_3)

{
  ServiceSpecificParameters *pSVar1;

  pSVar1 = forward<Aws::Http::ServiceSpecificParameters&>(param_3);
  __shared_ptr<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Http::ServiceSpecificParameters>,Aws::Http::ServiceSpecificParameters&>
            ((__shared_ptr<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2> *)this,
             param_2,pSVar1);
  return this;
}
