// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x300156
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>,true>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>,true>
                *this)

{
  allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::~allocator
            ((allocator<Aws::Auth::DefaultAWSCredentialsProviderChain> *)this);
  return this;
}
