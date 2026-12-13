// 功能：析构 SerializationContentUtilBinder 对象。
// 名称：~SerializationContentUtilBinder
// 地址：0x24300
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000242ae) */
/* WARNING: Removing unreachable block (ram,0x000242b4) */
/* accessory::SerializationContentUtilBinder::~SerializationContentUtilBinder() */

SerializationContentUtilBinder * __thiscall
accessory::SerializationContentUtilBinder::~SerializationContentUtilBinder
          (SerializationContentUtilBinder *this)

{
  *(undefined4 *)this = 0x397f8;
  *(undefined4 *)(this + 8) = 0x39834;
  *(undefined **)this = &DAT_00039788;
  *(undefined **)(this + 8) = &DAT_000397c4;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
