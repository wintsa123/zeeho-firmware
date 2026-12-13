// 功能：通过过程链接表转发对 Aws::Deleter::operator() 的调用。
// 名称：operator()
// 地址：0x300b20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Deleter<smithy::components::tracing::Histogram>::operator()
          (Deleter<smithy::components::tracing::Histogram> *this,Histogram *param_1)

{
  operator()(this,param_1);
  return;
}
