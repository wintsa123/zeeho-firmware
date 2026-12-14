// 功能：实现 asLargestInt：处理相关业务逻辑；调用 Json::Value::asLargestInt、asInt64，返回处理结果。
// 名称：asLargestInt
// 地址：0x17a544
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::asLargestInt() const */

void Json::Value::asLargestInt(void)

{
  Value *in_r0;

  asInt64(in_r0);
  return;
}
