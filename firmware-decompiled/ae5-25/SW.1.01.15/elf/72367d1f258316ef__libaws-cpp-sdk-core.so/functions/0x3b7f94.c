// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b7f94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::MonotonicCounter>::TEMPNAMEPLACEHOLDERVALUE(smithy::components::tracing::MonotonicCounter*)
   const */

void __thiscall
Aws::Deleter<smithy::components::tracing::MonotonicCounter>::operator()
          (Deleter<smithy::components::tracing::MonotonicCounter> *this,MonotonicCounter *param_1)

{
  Delete<smithy::components::tracing::MonotonicCounter>(param_1);
  return;
}
