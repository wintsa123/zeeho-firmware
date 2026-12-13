// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b77c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::MeterProvider>::TEMPNAMEPLACEHOLDERVALUE(smithy::components::tracing::MeterProvider*)
   const */

void __thiscall
Aws::Deleter<smithy::components::tracing::MeterProvider>::operator()
          (Deleter<smithy::components::tracing::MeterProvider> *this,MeterProvider *param_1)

{
  Delete<smithy::components::tracing::MeterProvider>(param_1);
  return;
}
