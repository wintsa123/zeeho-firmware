// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b80fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::NoopHistogram>::TEMPNAMEPLACEHOLDERVALUE(smithy::components::tracing::NoopHistogram*)
   const */

void __thiscall
Aws::Deleter<smithy::components::tracing::NoopHistogram>::operator()
          (Deleter<smithy::components::tracing::NoopHistogram> *this,NoopHistogram *param_1)

{
  Delete<smithy::components::tracing::NoopHistogram>(param_1);
  return;
}
