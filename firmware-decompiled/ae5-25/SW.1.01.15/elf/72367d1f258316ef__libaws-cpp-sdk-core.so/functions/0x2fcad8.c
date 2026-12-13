// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
// 地址：0x2fcad8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::UpDownCounter>,true>::
_Head_base<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::UpDownCounter>,true> *this,
          Deleter *param_1)

{
  _Head_base<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>(this,param_1);
  return;
}
