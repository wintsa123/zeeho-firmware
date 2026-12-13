// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b7cf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>::TEMPNAMEPLACEHOLDERVALUE(smithy::components::tracing::NoopUpDownCounter*)
   const */

void __thiscall
Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>::operator()
          (Deleter<smithy::components::tracing::NoopUpDownCounter> *this,NoopUpDownCounter *param_1)

{
  Delete<smithy::components::tracing::NoopUpDownCounter>(param_1);
  return;
}
