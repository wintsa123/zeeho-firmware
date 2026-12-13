// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b81c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::Histogram>::TEMPNAMEPLACEHOLDERVALUE(smithy::components::tracing::Histogram*)
   const */

void __thiscall
Aws::Deleter<smithy::components::tracing::Histogram>::operator()
          (Deleter<smithy::components::tracing::Histogram> *this,Histogram *param_1)

{
  Delete<smithy::components::tracing::Histogram>(param_1);
  return;
}
