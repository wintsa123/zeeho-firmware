// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x3d5d94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<smithy::components::tracing::NoopMeter>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<smithy::components::tracing::NoopMeter>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<smithy::components::tracing::NoopMeter>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<smithy::components::tracing::NoopMeter>,true> *this)

{
  allocator<smithy::components::tracing::NoopMeter>::~allocator
            ((allocator<smithy::components::tracing::NoopMeter> *)this);
  return this;
}
