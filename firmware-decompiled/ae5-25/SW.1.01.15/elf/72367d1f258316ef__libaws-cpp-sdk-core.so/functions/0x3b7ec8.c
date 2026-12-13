// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b7ec8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>::TEMPNAMEPLACEHOLDERVALUE(smithy::components::tracing::NoopMonotonicCounter*)
   const */

void __thiscall
Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>::operator()
          (Deleter<smithy::components::tracing::NoopMonotonicCounter> *this,
          NoopMonotonicCounter *param_1)

{
  Delete<smithy::components::tracing::NoopMonotonicCounter>(param_1);
  return;
}
