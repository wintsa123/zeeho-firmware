// 功能：Value：设置 OffsetLimit。
// 名称：setOffsetLimit
// 地址：0x75cb0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::setOffsetLimit(int) */

void __thiscall Json::Value::setOffsetLimit(Value *this,int param_1)

{
  *(int *)(this + 0x14) = param_1;
  return;
}
