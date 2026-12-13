// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x3ae2a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<smithy::components::tracing::NoopTracer>::shared_ptr(std::shared_ptr<smithy::components::tracing::NoopTracer>&&)
    */

shared_ptr<smithy::components::tracing::NoopTracer> * __thiscall
std::shared_ptr<smithy::components::tracing::NoopTracer>::shared_ptr
          (shared_ptr<smithy::components::tracing::NoopTracer> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<smithy::components::tracing::NoopTracer>&>(param_1);
  __shared_ptr<smithy::components::tracing::NoopTracer,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<smithy::components::tracing::NoopTracer,(__gnu_cxx::_Lock_policy)2> *)
             this,(__shared_ptr *)ptVar1);
  return this;
}
