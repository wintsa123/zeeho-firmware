// 功能：返回 _Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*, Aws::Deleter<smithy::components::tracing::TelemetryProvider>, allocator<void>> 的 _Impl 中保存的 allocator<void> 分配器引用，供共享指针释放控制块时归还内存。
// 名称：_M_alloc
// 地址：0x3e6514
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc() */

undefined4 __thiscall
std::
_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<1,std::allocator<void>,true>::_S_get((_Sp_ebo_helper *)this);
  return uVar1;
}
