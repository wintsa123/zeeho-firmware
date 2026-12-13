// 功能：构造 GenericClientConfiguration 对象。
// 名称：GenericClientConfiguration
// 地址：0x37f3e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::GenericClientConfiguration<true>::GenericClientConfiguration(Aws::Client::GenericClientConfiguration<true>
   const&) */

GenericClientConfiguration<true> * __thiscall
Aws::Client::GenericClientConfiguration<true>::GenericClientConfiguration
          (GenericClientConfiguration<true> *this,GenericClientConfiguration *param_1)

{
  bool bVar1;
  bool *pbVar2;
  Optional<bool> *this_00;

  ClientConfiguration::ClientConfiguration
            ((ClientConfiguration *)this,(ClientConfiguration *)param_1);
  *(undefined ***)this = &PTR__GenericClientConfiguration_0065fb2c;
  *(GenericClientConfiguration<true> **)(this + 0x218) = this + 0x1d6;
  *(GenericClientConfiguration<true> **)(this + 0x21c) = this + 0x1d8;
  bVar1 = Crt::Optional::operator_cast_to_bool(*(Optional **)(param_1 + 0x21c));
  if (bVar1) {
    this_00 = *(Optional<bool> **)(this + 0x21c);
    pbVar2 = (bool *)Crt::Optional<bool>::value(*(Optional<bool> **)(param_1 + 0x21c));
    Crt::Optional<bool>::operator=(this_00,pbVar2);
  }
  **(undefined1 **)(this + 0x218) = **(undefined1 **)(param_1 + 0x218);
  return this;
}
