// 功能：构造 DeserializationContentUtilBinder 对象。
// 名称：DeserializationContentUtilBinder
// 地址：0x21bec
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::DeserializationContentUtilBinder::DeserializationContentUtilBinder(android::Parcel*)
    */

DeserializationContentUtilBinder * __thiscall
accessory::DeserializationContentUtilBinder::DeserializationContentUtilBinder
          (DeserializationContentUtilBinder *this,Parcel *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x37dac;
  *(Parcel **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x37de8;
  return this;
}
