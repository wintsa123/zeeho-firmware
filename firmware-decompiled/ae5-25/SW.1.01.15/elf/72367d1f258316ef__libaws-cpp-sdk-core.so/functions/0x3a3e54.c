// 功能：创建并返回空的 Noop Histogram 对象（无实际操作）。
// 名称：CreateHistogram
// 地址：0x3a3e54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMeter::CreateHistogram(std::__cxx11::string,
   std::__cxx11::string, std::__cxx11::string) const */

unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
* smithy::components::tracing::NoopMeter::CreateHistogram
            (unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
             *param_1)

{
  Aws aAStack_c [4];

  Aws::MakeUnique<smithy::components::tracing::NoopHistogram>(aAStack_c,"NO_OP");
  std::
  unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
  ::
  unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>,void>
            (param_1,(unique_ptr *)aAStack_c);
  std::
  unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
                 *)aAStack_c);
  return param_1;
}
