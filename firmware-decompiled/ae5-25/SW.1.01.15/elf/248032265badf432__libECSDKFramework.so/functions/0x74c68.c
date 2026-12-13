// 功能：Value：判断是否为 Double。
// 名称：isDouble
// 地址：0x74c68
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isDouble() const */

bool __thiscall Json::Value::isDouble(Value *this)

{
  int iVar1;

  iVar1 = type(this);
  if ((iVar1 == 1) || (iVar1 = type(this), iVar1 == 2)) {
    return true;
  }
  iVar1 = type(this);
  return iVar1 == 3;
}
