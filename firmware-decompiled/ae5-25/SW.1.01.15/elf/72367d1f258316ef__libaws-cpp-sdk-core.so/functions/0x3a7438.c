// 功能：构造 GenericClientConfiguration 对象。
// 名称：GenericClientConfiguration
// 地址：0x3a7438
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::GenericClientConfiguration<false>::GenericClientConfiguration(char const*, bool) */

GenericClientConfiguration<false> * __thiscall
Aws::Client::GenericClientConfiguration<false>::GenericClientConfiguration
          (GenericClientConfiguration<false> *this,char *param_1,bool param_2)

{
  ClientConfiguration::ClientConfiguration((ClientConfiguration *)this,param_1,param_2);
  *(undefined ***)this = &PTR__GenericClientConfiguration_0065fb1c;
  return this;
}
