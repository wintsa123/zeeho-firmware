// 功能：Json::Value::isNumeric：调用 isDouble 判断 Value 是否数值（整数、无符号、double 等）。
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
