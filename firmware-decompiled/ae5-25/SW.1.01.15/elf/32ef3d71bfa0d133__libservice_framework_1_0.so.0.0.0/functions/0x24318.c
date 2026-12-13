// 功能：析构 SerializationContentUtilBinder 对象。
// 名称：~SerializationContentUtilBinder
// 地址：0x24318
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::SerializationContentUtilBinder::~SerializationContentUtilBinder() */

SerializationContentUtilBinder * __thiscall
accessory::SerializationContentUtilBinder::~SerializationContentUtilBinder
          (SerializationContentUtilBinder *this)

{
  ~SerializationContentUtilBinder(this);
  operator_delete(this,0x10);
  return this;
}
