// 功能：析构 _Sp_counted_deleter 对象。
// 名称：~_Sp_counted_deleter
// 地址：0x3e5608
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,
   Aws::Deleter<smithy::components::tracing::NoopTracer>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::~_Sp_counted_deleter() */

_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_deleter
          (_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  *(undefined ***)this = &PTR___Sp_counted_deleter_0065f69c;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
