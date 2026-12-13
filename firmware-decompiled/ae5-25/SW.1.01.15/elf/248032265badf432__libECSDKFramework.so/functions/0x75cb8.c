// 功能：Value：读取 OffsetLimit。
// 名称：getOffsetLimit
// 地址：0x75cb8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::getOffsetLimit() const */

undefined4 __thiscall Json::Value::getOffsetLimit(Value *this)

{
  return *(undefined4 *)(this + 0x14);
}
