// 功能：功能未能确认；可见对 asUInt64 的调用。
// 名称：asLargestUInt
// 地址：0x17a6ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::asLargestUInt() const */

void Json::Value::asLargestUInt(void)

{
  Value *in_r0;

  asUInt64(in_r0);
  return;
}
