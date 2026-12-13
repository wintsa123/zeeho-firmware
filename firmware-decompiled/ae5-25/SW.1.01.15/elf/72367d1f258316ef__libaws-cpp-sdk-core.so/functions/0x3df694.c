// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x3df694
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<smithy::components::tracing::NoopMeter>,
   true>::_Sp_ebo_helper(std::allocator<smithy::components::tracing::NoopMeter> const&) */

allocator *
std::_Sp_ebo_helper<0,std::allocator<smithy::components::tracing::NoopMeter>,true>::_Sp_ebo_helper
          (allocator *param_1)

{
  allocator<smithy::components::tracing::NoopMeter>::allocator(param_1);
  return param_1;
}
