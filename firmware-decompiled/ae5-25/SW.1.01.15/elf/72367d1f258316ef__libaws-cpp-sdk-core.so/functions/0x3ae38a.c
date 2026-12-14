// 功能：分配 NoopUpDownCounter 并封装为带 Aws::Deleter 的自定义 unique_ptr 返回。
// 名称：MakeUnique<smithy::components::tracing::NoopUpDownCounter>
// 地址：0x3ae38a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopUpDownCounter,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter> >
   Aws::MakeUnique<smithy::components::tracing::NoopUpDownCounter>(char const*) */

Aws * __thiscall
Aws::MakeUnique<smithy::components::tracing::NoopUpDownCounter>(Aws *this,char *param_1)

{
  NoopUpDownCounter *pNVar1;

  pNVar1 = New<smithy::components::tracing::NoopUpDownCounter>(param_1);
  std::
  unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
  ::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,void>
            ((unique_ptr<smithy::components::tracing::NoopUpDownCounter,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
              *)this,pNVar1);
  return this;
}
