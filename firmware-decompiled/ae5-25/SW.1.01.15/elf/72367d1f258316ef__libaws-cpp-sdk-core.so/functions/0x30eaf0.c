// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<Aws::Deleter<smithy::components::tracing::NoopHistogram>>
// 地址：0x30eaf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::Histogram>,true>::
_Head_base<Aws::Deleter<smithy::components::tracing::NoopHistogram>>
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::Histogram>,true> *this,
          Deleter *param_1)

{
  _Head_base<Aws::Deleter<smithy::components::tracing::NoopHistogram>>(this,param_1);
  return;
}
