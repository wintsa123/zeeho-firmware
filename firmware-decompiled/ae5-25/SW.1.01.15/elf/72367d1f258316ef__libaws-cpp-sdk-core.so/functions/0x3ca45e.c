// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>,void>
// 地址：0x3ca45e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<smithy::components::tracing::NoopTracer,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer>,
   void>(std::unique_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer> >&&) */

__shared_ptr<smithy::components::tracing::NoopTracer,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<smithy::components::tracing::NoopTracer,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>,void>
          (__shared_ptr<smithy::components::tracing::NoopTracer,(__gnu_cxx::_Lock_policy)2> *this,
          unique_ptr *param_1)

{
  undefined4 uVar1;
  NoopTracer *pNVar2;
  type *ptVar3;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_18 [4];
  NoopTracer *local_14;

  uVar1 = unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
          ::get((unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
                 *)param_1);
  *(undefined4 *)this = uVar1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  pNVar2 = (NoopTracer *)
           unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
           ::get((unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
                  *)param_1);
  local_14 = __to_address<smithy::components::tracing::NoopTracer>(pNVar2);
  ptVar3 = move<std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>&>
                     (param_1);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
            (a_Stack_18,(unique_ptr *)ptVar3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),(__shared_count *)a_Stack_18);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_18);
  _M_enable_shared_from_this_with<smithy::components::tracing::NoopTracer,smithy::components::tracing::NoopTracer>
            ((NoopTracer *)this);
  return this;
}
