// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<smithy::components::tracing::NoopMeter>
// 地址：0x3df764
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<smithy::components::tracing::NoopMeter>::construct<smithy::components::tracing::NoopMeter>(smithy::components::tracing::NoopMeter*)
    */

void __thiscall
__gnu_cxx::new_allocator<smithy::components::tracing::NoopMeter>::
construct<smithy::components::tracing::NoopMeter>
          (new_allocator<smithy::components::tracing::NoopMeter> *this,NoopMeter *param_1)

{
  NoopMeter *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  smithy::components::tracing::NoopMeter::NoopMeter(this_00);
  return;
}
