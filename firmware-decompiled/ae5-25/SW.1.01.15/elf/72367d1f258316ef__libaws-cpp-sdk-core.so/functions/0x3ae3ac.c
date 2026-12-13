// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3ae3ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopUpDownCounter,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter> >::~unique_ptr() */

unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
::~unique_ptr(unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
              *this)

{
  NoopUpDownCounter **ppNVar1;
  Deleter<smithy::components::tracing::NoopUpDownCounter> *this_00;
  type *ptVar2;

  ppNVar1 = (NoopUpDownCounter **)
            __uniq_ptr_impl<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
            ::_M_ptr((__uniq_ptr_impl<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
                      *)this);
  if (*ppNVar1 != (NoopUpDownCounter *)0x0) {
    this_00 = (Deleter<smithy::components::tracing::NoopUpDownCounter> *)get_deleter(this);
    ptVar2 = move<smithy::components::tracing::NoopUpDownCounter*&>(ppNVar1);
    Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>::operator()
              (this_00,*(NoopUpDownCounter **)ptVar2);
  }
  *ppNVar1 = (NoopUpDownCounter *)0x0;
  return this;
}
