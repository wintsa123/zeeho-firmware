// 功能：Value：设置 OffsetStart。
// 名称：setOffsetStart
// 地址：0x75cac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::setOffsetStart(int) */

void __thiscall Json::Value::setOffsetStart(Value *this,int param_1)

{
  *(int *)(this + 0x10) = param_1;
  return;
}
