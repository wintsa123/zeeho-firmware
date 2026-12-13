// 功能：将调用转交给 isDouble。
// 名称：isNumeric
// 地址：0x17a728
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isNumeric() const */

void __thiscall Json::Value::isNumeric(Value *this)

{
  isDouble(this);
  return;
}
