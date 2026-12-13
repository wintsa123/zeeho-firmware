// 功能：Value：判断是否为 Null。
// 名称：isNull
// 地址：0x74548
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isNull() const */

bool __thiscall Json::Value::isNull(Value *this)

{
  int iVar1;

  iVar1 = type(this);
  return iVar1 == 0;
}
