// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b87c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::TelemetryProvider>::TEMPNAMEPLACEHOLDERVALUE(smithy::components::tracing::TelemetryProvider*)
   const */

void __thiscall
Aws::Deleter<smithy::components::tracing::TelemetryProvider>::operator()
          (Deleter<smithy::components::tracing::TelemetryProvider> *this,TelemetryProvider *param_1)

{
  Delete<smithy::components::tracing::TelemetryProvider>(param_1);
  return;
}
