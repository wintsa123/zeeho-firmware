// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<Aws::Deleter<smithy::components::tracing::MeterProvider>>
// 地址：0x2fc46c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>,true>::
_Head_base<Aws::Deleter<smithy::components::tracing::MeterProvider>>
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>,true> *this,
          Deleter *param_1)

{
  _Head_base<Aws::Deleter<smithy::components::tracing::MeterProvider>>(this,param_1);
  return;
}
