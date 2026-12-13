// 功能：CZString：判断是否为 StaticString。
// 名称：isStaticString
// 地址：0x73be0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::CZString::isStaticString() const */

bool __thiscall Json::Value::CZString::isStaticString(CZString *this)

{
  return ((byte)this[4] & 3) == 0;
}
