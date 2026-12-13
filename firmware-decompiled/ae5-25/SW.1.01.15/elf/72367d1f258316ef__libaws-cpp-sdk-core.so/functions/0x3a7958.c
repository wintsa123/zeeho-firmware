// 功能：__shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3a7958
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<smithy::components::tracing::TelemetryProvider,
   (__gnu_cxx::_Lock_policy)2>::TEMPNAMEPLACEHOLDERVALUE(std::__shared_ptr<smithy::components::tracing::TelemetryProvider,
   (__gnu_cxx::_Lock_policy)2> const&) */

__shared_ptr<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2>::
operator=(__shared_ptr<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2>
          *this,__shared_ptr *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),
             (__shared_count *)(param_1 + 4));
  return this;
}
