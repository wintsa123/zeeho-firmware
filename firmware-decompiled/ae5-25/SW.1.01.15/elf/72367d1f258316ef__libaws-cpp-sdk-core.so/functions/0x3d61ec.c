// 功能：构造 _Sp_counted_deleter 对象。
// 名称：_Sp_counted_deleter
// 地址：0x3d61ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_deleter(smithy::components::tracing::TelemetryProvider*,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider>) */

_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_deleter
          (_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
           *this,undefined4 param_1,Deleter param_3)

{
  _Impl *p_Var1;
  Deleter local_24 [4];
  undefined4 local_20;
  _Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
  *local_1c;

  local_24[0] = param_3;
  local_20 = param_1;
  local_1c = this;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)local_1c = &PTR___Sp_counted_deleter_0065f70c;
  p_Var1 = (_Impl *)(local_1c + 0xc);
  move<Aws::Deleter<smithy::components::tracing::TelemetryProvider>&>(local_24);
  _Impl::_Impl(p_Var1,local_20);
  return local_1c;
}
