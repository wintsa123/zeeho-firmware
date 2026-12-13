// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3ae66a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer> >::~unique_ptr() */

unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
::~unique_ptr(unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
              *this)

{
  NoopTracer **ppNVar1;
  Deleter<smithy::components::tracing::NoopTracer> *this_00;
  type *ptVar2;

  ppNVar1 = (NoopTracer **)
            __uniq_ptr_impl<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
            ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
                      *)this);
  if (*ppNVar1 != (NoopTracer *)0x0) {
    this_00 = (Deleter<smithy::components::tracing::NoopTracer> *)get_deleter(this);
    ptVar2 = move<smithy::components::tracing::NoopTracer*&>(ppNVar1);
    Aws::Deleter<smithy::components::tracing::NoopTracer>::operator()
              (this_00,*(NoopTracer **)ptVar2);
  }
  *ppNVar1 = (NoopTracer *)0x0;
  return this;
}
