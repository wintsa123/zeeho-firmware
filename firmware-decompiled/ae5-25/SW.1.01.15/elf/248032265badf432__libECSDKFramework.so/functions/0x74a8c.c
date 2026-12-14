// 功能：Json::Value::asLargestInt：转发到 asInt64 取 64 位有符号值。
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
