// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b76fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::TracerProvider>::TEMPNAMEPLACEHOLDERVALUE(smithy::components::tracing::TracerProvider*)
   const */

void __thiscall
Aws::Deleter<smithy::components::tracing::TracerProvider>::operator()
          (Deleter<smithy::components::tracing::TracerProvider> *this,TracerProvider *param_1)

{
  Delete<smithy::components::tracing::TracerProvider>(param_1);
  return;
}
