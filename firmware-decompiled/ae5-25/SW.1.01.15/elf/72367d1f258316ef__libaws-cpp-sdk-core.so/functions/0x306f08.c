// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<smithy::components::tracing::UpDownCounter*&,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,true>
// 地址：0x306f08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
tuple<smithy::components::tracing::UpDownCounter*,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
::
tuple<smithy::components::tracing::UpDownCounter*&,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,true>
          (tuple<smithy::components::tracing::UpDownCounter*,Aws::Deleter<smithy::components::tracing::UpDownCounter>>
           *this,UpDownCounter **param_1,Deleter *param_2)

{
  tuple<smithy::components::tracing::UpDownCounter*&,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,true>
            (this,param_1,param_2);
  return;
}
