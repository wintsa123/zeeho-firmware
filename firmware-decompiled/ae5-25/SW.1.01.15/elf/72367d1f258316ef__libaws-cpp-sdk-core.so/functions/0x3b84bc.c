// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b84bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::NoopTracerProvider>::TEMPNAMEPLACEHOLDERVALUE(smithy::components::tracing::NoopTracerProvider*)
   const */

void __thiscall
Aws::Deleter<smithy::components::tracing::NoopTracerProvider>::operator()
          (Deleter<smithy::components::tracing::NoopTracerProvider> *this,
          NoopTracerProvider *param_1)

{
  Delete<smithy::components::tracing::NoopTracerProvider>(param_1);
  return;
}
