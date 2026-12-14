// 功能：分配 NoopHistogram 并封装为带 Aws::Deleter 的自定义 unique_ptr 返回。
// 名称：MakeUnique<smithy::components::tracing::NoopHistogram>
// 地址：0x3ae50a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopHistogram,
   Aws::Deleter<smithy::components::tracing::NoopHistogram> >
   Aws::MakeUnique<smithy::components::tracing::NoopHistogram>(char const*) */

Aws * __thiscall
Aws::MakeUnique<smithy::components::tracing::NoopHistogram>(Aws *this,char *param_1)

{
  NoopHistogram *pNVar1;

  pNVar1 = New<smithy::components::tracing::NoopHistogram>(param_1);
  std::
  unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
  ::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopHistogram>,void>
            ((unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
              *)this,pNVar1);
  return this;
}
