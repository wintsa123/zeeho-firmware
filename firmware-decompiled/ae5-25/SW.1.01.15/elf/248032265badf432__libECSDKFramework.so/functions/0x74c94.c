// 功能：功能未能确认；可见对 isDouble 的调用。
// 名称：isNumeric
// 地址：0x74c94
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isNumeric() const */

void Json::Value::isNumeric(void)

{
  Value *in_r0;

  isDouble(in_r0);
  return;
}
