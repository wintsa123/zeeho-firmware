// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<smithy::components::tracing::NoopMeter,void>
// 地址：0x3ae622
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<smithy::components::tracing::Meter>::shared_ptr<smithy::components::tracing::NoopMeter,
   void>(std::shared_ptr<smithy::components::tracing::NoopMeter>&&) */

shared_ptr<smithy::components::tracing::Meter> * __thiscall
std::shared_ptr<smithy::components::tracing::Meter>::
shared_ptr<smithy::components::tracing::NoopMeter,void>
          (shared_ptr<smithy::components::tracing::Meter> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<smithy::components::tracing::NoopMeter>&>(param_1);
  __shared_ptr<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<smithy::components::tracing::NoopMeter,void>
            ((__shared_ptr<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
