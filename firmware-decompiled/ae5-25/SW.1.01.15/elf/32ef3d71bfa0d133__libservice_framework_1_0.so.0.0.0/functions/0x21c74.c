// 功能：析构 DeserializationContentUtilBinder 对象。
// 名称：~DeserializationContentUtilBinder
// 地址：0x21c74
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021c22) */
/* WARNING: Removing unreachable block (ram,0x00021c28) */
/* accessory::DeserializationContentUtilBinder::~DeserializationContentUtilBinder() */

DeserializationContentUtilBinder * __thiscall
accessory::DeserializationContentUtilBinder::~DeserializationContentUtilBinder
          (DeserializationContentUtilBinder *this)

{
  *(undefined4 *)this = 0x37dac;
  *(undefined4 *)(this + 8) = 0x37de8;
  *(undefined **)this = &DAT_00037d3c;
  *(undefined **)(this + 8) = &DAT_00037d78;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
