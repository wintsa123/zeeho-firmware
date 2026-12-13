// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x3d8d2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Client::AdaptiveRetryStrategy>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Client::AdaptiveRetryStrategy>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Client::AdaptiveRetryStrategy>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<Aws::Client::AdaptiveRetryStrategy>,true> *this)

{
  allocator<Aws::Client::AdaptiveRetryStrategy>::~allocator
            ((allocator<Aws::Client::AdaptiveRetryStrategy> *)this);
  return this;
}
