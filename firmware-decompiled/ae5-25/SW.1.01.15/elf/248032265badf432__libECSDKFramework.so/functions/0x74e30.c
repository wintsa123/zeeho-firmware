// 功能：Value：判断是否为 String。
// 名称：isString
// 地址：0x74e30
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isString() const */

bool __thiscall Json::Value::isString(Value *this)

{
  int iVar1;

  iVar1 = type(this);
  return iVar1 == 4;
}
