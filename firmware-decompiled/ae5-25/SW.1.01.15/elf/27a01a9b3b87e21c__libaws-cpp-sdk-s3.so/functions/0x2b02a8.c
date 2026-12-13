// 功能：析构 GenericClientConfiguration 对象。
// 名称：~GenericClientConfiguration
// 地址：0x2b02a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::GenericClientConfiguration<true>::~GenericClientConfiguration() */

GenericClientConfiguration<true> * __thiscall
Aws::Client::GenericClientConfiguration<true>::~GenericClientConfiguration
          (GenericClientConfiguration<true> *this)

{
  *(undefined ***)this = &PTR__GenericClientConfiguration_00345c64;
  ClientConfiguration::~ClientConfiguration((ClientConfiguration *)this);
  return this;
}
