// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：SetFromClientConfiguration
// 地址：0x383fba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration(Aws::Client::GenericClientConfiguration<true>
   const&) */

void __thiscall
Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration
          (BuiltInParameters *this,GenericClientConfiguration *param_1)

{
  (**(code **)(*(int *)this + 8))(this,param_1);
  return;
}
