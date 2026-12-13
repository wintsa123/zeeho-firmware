// 功能：功能未能确认；可见对 asInt64 的调用。
// 名称：asLargestInt
// 地址：0x74a8c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::asLargestInt() const */

void Json::Value::asLargestInt(void)

{
  Value *in_r0;

  asInt64(in_r0);
  return;
}
